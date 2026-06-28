#include "TicTacToe.h"
#include "ChooseForm.h"


System::Void numGuessing_Proj::TicTacToe::btnBack_Click(System::Object^ sender, System::EventArgs^ e)
{
    // Create and show the MainForm
    numGuessing_Proj::ChooseForm^ choose = gcnew numGuessing_Proj::ChooseForm();
    choose->Show();
    this->Hide();
    
}