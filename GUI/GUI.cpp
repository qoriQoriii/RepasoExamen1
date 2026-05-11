

#include "pch.h"

#include "Home.h";

using namespace System;
using namespace System::Windows::Forms;


[STAThreadAttribute]

int  main(array<System::String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	//POOInduction is your project name
	GUI::MyForm form;
	Application::Run(% form);
	return 0;
}
