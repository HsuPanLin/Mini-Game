#include "Register.h"
#include "MainForm.h"
#include "LoginForm.h"
#include "ChooseForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<System::String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    // Create an instance of the Register form and run it
    numGuessing_Proj::LoginForm login;
    Application::Run(% login);

    return 0;
}
System::Void numGuessing_Proj::MainForm::btnBack_Click(System::Object^ sender, System::EventArgs^ e)
{
    // Fetch username from Users singleton
    String^ loggedInUsername = Users::Instance->Username;

    DBConnection^ dbConn = gcnew DBConnection("localhost", "root", "root", "todolist");
    if (dbConn->UpdateNUMScore(loggedInUsername, score))
    {
        MessageBox::Show("Score updated successfully.");
    }
    else
    {
        MessageBox::Show("Failed to update score.");
    }

    // Create and show the ChooseForm
    numGuessing_Proj::ChooseForm^ choose = gcnew numGuessing_Proj::ChooseForm();
    choose->Show();
    this->Hide();
    
}
