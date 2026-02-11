#include "MainForm.h"
#include "EditForm.h"
#include "AddForm.h"

System::Void Lab41::MainForm::button3_Click(System::Object^ sender, System::EventArgs^ e) {
    if (dataGridView1->SelectedRows->Count != 1)
    {
        MessageBox::Show("Виберіть один запис для редагування!",
            "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        return;
    }

    DataGridViewRow^ row = dataGridView1->SelectedRows[0];


    int id = safe_cast<int>(row->Cells[0]->Value);


    String^ type = row->Cells[1]->Value->ToString();         
    String^ brand = row->Cells[2]->Value->ToString();        
    String^ manufacturer = row->Cells[3]->Value->ToString();  
    DateTime expiry = safe_cast<DateTime>(row->Cells[4]->Value); 
    Decimal price = safe_cast<Decimal>(row->Cells[5]->Value); 

    EditForm^ editForm = gcnew EditForm(type, brand, manufacturer, expiry, price);

    if (editForm->ShowDialog() == System::Windows::Forms::DialogResult::OK)
    {
 
        row->Cells[1]->Value = editForm->EditedType;          
        row->Cells[2]->Value = editForm->EditedBrand;         
        row->Cells[3]->Value = editForm->EditedManufacturer; 
        row->Cells[4]->Value = editForm->EditedExpiry;       
        row->Cells[5]->Value = editForm->EditedPrice;    

        UpdateProductInDatabase(
            id,
            editForm->EditedType,
            editForm->EditedBrand,
            editForm->EditedManufacturer,
            editForm->EditedExpiry,
            editForm->EditedPrice
        );

        MessageBox::Show("Запис успішно оновлено в інтерфейсі та базі даних!", "Успіх",
            MessageBoxButtons::OK, MessageBoxIcon::Information);
    }
}

System::Void Lab41::MainForm::button2_Click(System::Object^ sender, System::EventArgs^ e) {
    AddForm^ addForm = gcnew AddForm();

    if (addForm->ShowDialog() == System::Windows::Forms::DialogResult::OK)
    {
        if (String::IsNullOrWhiteSpace(addForm->ProductType) ||
            String::IsNullOrWhiteSpace(addForm->Brand))
        {
            MessageBox::Show("Поля 'Вид' та 'Марка' обов'язкові!",
                "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            return;
        }

        int newId = InsertProductIntoDatabase(
            addForm->ProductType,
            addForm->Brand,
            addForm->Manufacturer,
            addForm->ExpiryDate,
            addForm->Price
        );

        if (newId <= 0)
        {
            MessageBox::Show("Помилка додавання товару в БД!",
                "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
            return;
        }

        try
        {
            DataRow^ newRow = dataTable->NewRow();
            newRow[0] = newId;                       
            newRow[1] = addForm->ProductType;          
            newRow[2] = addForm->Brand;               
            newRow[3] = addForm->Manufacturer;       
            newRow[4] = addForm->ExpiryDate;              
            newRow[5] = addForm->Price;                    
            dataTable->Rows->Add(newRow);

            dataTable->AcceptChanges(); 


            dataGridView1->FirstDisplayedScrollingRowIndex = dataGridView1->RowCount - 1;
            dataGridView1->CurrentCell = dataGridView1->Rows[dataGridView1->RowCount - 1]->Cells[1];

            MessageBox::Show("Товар успішно додано!", "Успіх",
                MessageBoxButtons::OK, MessageBoxIcon::Information);
        }
        catch (Exception^ ex)
        {
     
            MessageBox::Show(
                "Помилка інтерфейсу. Перезавантажую дані з БД...",
                "Увага", MessageBoxButtons::OK, MessageBoxIcon::Warning
            );
            LoadDataFromDatabase(); 
        }
    }
}