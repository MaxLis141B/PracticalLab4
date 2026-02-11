#include "Login.h"
#include "MainForm.h"


System::Void Lab41::Login::button1_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ username = textBox1->Text;
	String^ password = textBox2->Text;

	if (username == "1" && password == "1") {
		MessageBox::Show("Успішний вхід", "Login", MessageBoxButtons::OK, MessageBoxIcon::Information);

		MainForm^ mainForm = gcnew MainForm();
		mainForm->FormClosed += gcnew FormClosedEventHandler(this, &Login::OnMainFormClosed);

		mainForm->Show();
		this->Hide();
	}
	else {
		MessageBox::Show("Неправильний логін або пароль.", "Login", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
}