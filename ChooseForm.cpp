#include "ChooseForm.h"
#include "LoginForm.h"
#include "MainForm.h"
#include "Register.h"
#include "RockForm.h"
#include "TicTacToe.h"

System::Void numGuessing_Proj::ChooseForm::btnNG_Click(System::Object^ sender, System::EventArgs^ e)
{
    // Create and show the MainForm
    numGuessing_Proj::MainForm^ mainForm = gcnew numGuessing_Proj::MainForm();
    mainForm->Show();
    this->Hide();
    
}
System::Void numGuessing_Proj::ChooseForm::btnRPS_Click(System::Object^ sender, System::EventArgs^ e)
{
    // Create and show the RockForm
    numGuessing_Proj::RockForm^ rps = gcnew numGuessing_Proj::RockForm();
    rps->Show();
    this->Hide();
    
}
System::Void numGuessing_Proj::ChooseForm::btnTicTacToe_Click(System::Object^ sender, System::EventArgs^ e)
{
    // Create and show the TicTacToeForm
    numGuessing_Proj::TicTacToe^ ttt = gcnew numGuessing_Proj::TicTacToe();
    ttt->Show();
    this->Hide();
    
}
System::Void numGuessing_Proj::ChooseForm::btnBack_Click(System::Object^ sender, System::EventArgs^ e)
{
    
    numGuessing_Proj::LoginForm^ login = gcnew numGuessing_Proj::LoginForm();
    login->Show();
    this->Hide();

}
System::Void numGuessing_Proj::ChooseForm::btnExit_Click(System::Object^ sender, System::EventArgs^ e)
{
    Application::Exit();

}