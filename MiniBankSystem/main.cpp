using namespace System;
using namespace System::Windows::Forms;

#include "MenuForm.h"

[STAThreadAttribute]
int main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	MenuForm^ form = gcnew MenuForm();
	Application::Run(form);
	return 0;
}