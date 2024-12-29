//#include "LoginForm.h"
//#include "MainForm.h"
//#include "ChooseForm.h"
//
//
//System::Void numGuessing_Proj::LoginForm::btnLogin_Click(System::Object^ sender, System::EventArgs^ e)
//{
//    
//    numGuessing_Proj::ChooseForm^ choose = gcnew numGuessing_Proj::ChooseForm();
//    choose->Show();
//    this->Hide();
//}

#include "LoginForm.h"
#include "ChooseForm.h"
#include "Register.h"
#include "DBconnection.h"
#include <string>
#include "Users.h"



System::Void numGuessing_Proj::LoginForm::btnLogin_Click(System::Object^ sender, System::EventArgs^ e)
{
   /* numGuessing_Proj::ChooseForm^ choose = gcnew numGuessing_Proj::ChooseForm();
    choose->Show();
    this->Hide();*/

    String^ username = txtname->Text;
    String^ password = txtpassword->Text;

    // Initialize error message
    String^ errorMessage = "";
    if (username == "" || String::IsNullOrEmpty(password))
    {
        errorMessage = "Make sure all the information are filled!\n";
        MessageBox::Show(errorMessage);
        return;
    }

    // Create a DBConnection object with your database connection parameters
    DBConnection^ db = gcnew DBConnection("localhost", "root", "root", "todolist");

    // Check credentials
    bool isValid = db->CheckCredentials(username, password);

    if (isValid)
    {
        Users::Instance->Username = username;
        MessageBox::Show("Login successful!");
        // Proceed to the next form or main application
        numGuessing_Proj::ChooseForm^ chooseForm = gcnew numGuessing_Proj::ChooseForm();
        chooseForm->Show();
        this->Hide();
    }
    else
    {
        MessageBox::Show("Invalid username or password. Please try again.");
    }
}
System::Void numGuessing_Proj::LoginForm::linkLabel1_LinkClicked(System::Object^ sender, System::Windows::Forms::LinkLabelLinkClickedEventArgs^ e)
{
    // Create and show the MainForm
    numGuessing_Proj::Register^ reg = gcnew Register();
    reg->Show();
    this->Hide();
    
}


