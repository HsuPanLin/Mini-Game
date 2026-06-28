#include "RockForm.h"
#include "LoginForm.h"
#include "MainForm.h"
#include "Register.h"
#include "Users.h"

System::Void numGuessing_Proj::RockForm::btnBack_Click(System::Object^ sender, System::EventArgs^ e)
{
    String^ loggedInUsername = Users::Instance->Username;

    // Retrieve the score from lblScore and extract the numeric part
    String^ scoreText = lblScore->Text->Substring(lblScore->Text->IndexOf(" ") + 1);

    int rpsScore;
    if (!Int32::TryParse(scoreText, rpsScore)) {
        MessageBox::Show("Invalid score format. Please ensure the score is a valid number.");
        return;
    }

    // Create a DBConnection object
    DBConnection^ db = gcnew DBConnection("localhost", "root", "root", "todolist");

    // Update the score in the database
    bool updateSuccess = db->UpdateRPSScore(loggedInUsername, rpsScore);

    if (updateSuccess) {
        MessageBox::Show("Score updated successfully!");
    }
    else {
        MessageBox::Show("Failed to update score.");
    }

    // Create and show the ChooseForm
    numGuessing_Proj::ChooseForm^ choose = gcnew numGuessing_Proj::ChooseForm();
    choose->Show();
    this->Hide();
}