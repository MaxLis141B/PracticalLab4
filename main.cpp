#include "Login.h"

using namespace System;
using namespace System;
using namespace System::Windows::Forms;
using namespace Lab41;

[STAThread]
int main() {
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    Login^ login = gcnew Login();
    Application::Run(login);

    return 0;
}