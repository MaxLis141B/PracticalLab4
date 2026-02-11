#pragma once
ref class EditForm;
ref class AddForm;
namespace Lab41 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;


	/// <summary>
	/// Summary for MainForm
	/// </summary>
	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
			LoadDataFromDatabase();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ panel1;
	protected:
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button1;
	private: DataTable^ dataTable;
	String^ connStr = "Server=localhost;Database=cosmetics_sales;Uid=root;Pwd=Maxlis030207;";

	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->panel1->SuspendLayout();
			this->panel2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->Controls->Add(this->button2);
			this->panel1->Controls->Add(this->button4);
			this->panel1->Controls->Add(this->button3);
			this->panel1->Controls->Add(this->button1);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->textBox1);
			this->panel1->Location = System::Drawing::Point(12, 12);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1808, 134);
			this->panel1->TabIndex = 1;
			// 
			// button2
			// 
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button2->Location = System::Drawing::Point(8, 61);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(238, 40);
			this->button2->TabIndex = 6;
			this->button2->Text = L"Додати";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MainForm::button2_Click);
			// 
			// button4
			// 
			this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button4->Location = System::Drawing::Point(496, 61);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(238, 40);
			this->button4->TabIndex = 5;
			this->button4->Text = L"Видалити";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MainForm::button4_Click);
			// 
			// button3
			// 
			this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button3->Location = System::Drawing::Point(252, 61);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(238, 40);
			this->button3->TabIndex = 4;
			this->button3->Text = L"Редагувати";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MainForm::button3_Click);
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(1103, 25);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(137, 30);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Шукати";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MainForm::button1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(3, 25);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(78, 25);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Пошук:";
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox1->Location = System::Drawing::Point(87, 25);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(1010, 30);
			this->textBox1->TabIndex = 0;
			// 
			// panel2
			// 
			this->panel2->Controls->Add(this->dataGridView1);
			this->panel2->Location = System::Drawing::Point(12, 165);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(1808, 647);
			this->panel2->TabIndex = 2;
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dataGridView1->Location = System::Drawing::Point(0, 0);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(1808, 647);
			this->dataGridView1->TabIndex = 0;
			// 
			// MainForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1832, 824);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Name = L"MainForm";
			this->Text = L"MainForm";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->panel2->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion



		void LoadDataFromDatabase()
		{
			try
			{
				MySqlConnection^ conn = gcnew MySqlConnection(connStr);
				MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(
					"SELECT id, product_type AS 'Вид', brand AS 'Марка', manufacturer AS 'Виробник', expiry_date AS 'Термін придатності', price AS 'Ціна' FROM products",
					conn
				);
				dataTable = gcnew DataTable();

				adapter->Fill(dataTable);

				dataGridView1->DataSource = dataTable;

				dataGridView1->Columns["Ціна"]->DefaultCellStyle->Format = "0.00";
				dataGridView1->Columns["Термін придатності"]->DefaultCellStyle->Format = "dd.MM.yyyy";
				dataGridView1->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
			}
			catch (Exception^ ex)
			{
				MessageBox::Show("Помилка підключення до БД:\n" + ex->Message,
					"Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ searchTerm = textBox1->Text->Trim(); 

		if (String::IsNullOrWhiteSpace(searchTerm))
		{
			
			if (dataTable != nullptr)
			{
				dataTable->DefaultView->RowFilter = "";
			}
			return;
		}

		
		try
		{
			if (dataTable != nullptr)
			{
		
				String^ safeTerm = searchTerm->Replace("'", "''");
				String^ filter = String::Format(
					"Вид LIKE '%{0}%' OR Марка LIKE '%{0}%' OR Виробник LIKE '%{0}%'",
					safeTerm
				);
				dataTable->DefaultView->RowFilter = filter;
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Помилка фільтрації:\n" + ex->Message,
				"Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			if (dataTable != nullptr)
			{
				dataTable->DefaultView->RowFilter = "";
			}
		}
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e); 

	private:
		int InsertProductIntoDatabase(String^ type, String^ brand, String^ manufacturer, DateTime expiry, Decimal price)
		{
			try
			{
				String^ query = "INSERT INTO products (product_type, brand, manufacturer, expiry_date, price) "
					+ "VALUES (@type, @brand, @manufacturer, @expiry, @price); "
					+ "SELECT LAST_INSERT_ID();";

				MySqlConnection^ conn = gcnew MySqlConnection(connStr);
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

				cmd->Parameters->AddWithValue("@type", type);
				cmd->Parameters->AddWithValue("@brand", brand);
				cmd->Parameters->AddWithValue("@manufacturer", manufacturer);
				cmd->Parameters->AddWithValue("@expiry", expiry);
				cmd->Parameters->AddWithValue("@price", price);

				conn->Open();
				Object^ result = cmd->ExecuteScalar();
				conn->Close();

				// 🔑 ІГНОРУЄМО ТИП РЕЗУЛЬТАТУ — просто конвертуємо в Int64
				Int64 id = Convert::ToInt64(result); // Робота з будь-яким типом (UInt64, Int64, Decimal)

				// Перевірка, чи вміщується ID в int
				if (id > Int32::MaxValue || id < Int32::MinValue)
				{
					MessageBox::Show(
						"ID занадто великий для типу int!\n\n" +
						"Рішення:\n" +
						"1. Зміни тип стовпця 'id' в DataTable на Int64\n" +
						"2. Або переконайся, що в БД id - INT (а не BIGINT)",
						"Помилка типу", MessageBoxButtons::OK, MessageBoxIcon::Error
					);
					return -1;
				}

				return static_cast<int>(id);
			}
			catch (Exception^ ex)
			{
				MessageBox::Show(
					"Помилка додавання в БД:\n" + ex->Message,
					"Критична помилка", MessageBoxButtons::OK, MessageBoxIcon::Error
				);
				return -1;
			}
		}

	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		if (dataGridView1->SelectedRows->Count == 0)
		{
			MessageBox::Show("Виберіть запис для видалення!",
				"Помилка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

	
		if (MessageBox::Show("Ви впевнені, що хочете видалити вибраний запис?",
			"Підтвердження", MessageBoxButtons::YesNo, MessageBoxIcon::Question)
			!= System::Windows::Forms::DialogResult::Yes)
		{
			return; 
		}

		array<DataGridViewRow^>^ rowsToDelete = gcnew array<DataGridViewRow^>(dataGridView1->SelectedRows->Count);
		dataGridView1->SelectedRows->CopyTo(rowsToDelete, 0);


		Array::Reverse(rowsToDelete);

		for each (DataGridViewRow ^ row in rowsToDelete)
		{
			int id = safe_cast<int>(row->Cells[0]->Value); 

			if (DeleteProductFromDatabase(id))
			{
				
				dataTable->Rows->RemoveAt(row->Index);
			}
			else
			{
				MessageBox::Show("Помилка видалення запису з ID=" + id.ToString() + ". Операцію перервано.",
					"Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}
		}

		MessageBox::Show("Запис(и) успішно видалено!", "Успіх",
			MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
		   bool DeleteProductFromDatabase(int id)
		   {
			   try
			   {
				   String^ query = "DELETE FROM products WHERE id=@id";

				   MySqlConnection^ conn = gcnew MySqlConnection(connStr);
				   MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
				   cmd->Parameters->AddWithValue("@id", id);

				   conn->Open();
				   int rowsAffected = cmd->ExecuteNonQuery();
				   conn->Close();

				   return (rowsAffected > 0);
			   }
			   catch (Exception^ ex)
			   {
				   MessageBox::Show("Помилка видалення з БД:\n" + ex->Message,
					   "Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				   return false;
			   }
		   }

	private:
		void UpdateProductInDatabase(int id, String^ type, String^ brand, String^ manufacturer, DateTime expiry, Decimal price)
		{
			try
			{
				
				String^ query = "UPDATE products SET product_type=@type, brand=@brand, "
					+ "manufacturer=@manufacturer, expiry_date=@expiry, price=@price "
					+ "WHERE id=@id";

				MySqlConnection^ conn = gcnew MySqlConnection(connStr);
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

			
				cmd->Parameters->AddWithValue("@type", type);
				cmd->Parameters->AddWithValue("@brand", brand);
				cmd->Parameters->AddWithValue("@manufacturer", manufacturer);
				cmd->Parameters->AddWithValue("@expiry", expiry);
				cmd->Parameters->AddWithValue("@price", price);
				cmd->Parameters->AddWithValue("@id", id);

				conn->Open();
				int rowsAffected = cmd->ExecuteNonQuery();
				conn->Close();


				if (rowsAffected == 0)
				{
					MessageBox::Show("Помилка: запис не знайдено у БД!",
						"Помилка", MessageBoxButtons::OK, MessageBoxIcon::Warning);
				}
			}
			catch (Exception^ ex)
			{
				MessageBox::Show("Помилка оновлення в БД:\n" + ex->Message,
					"Помилка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
};
}
