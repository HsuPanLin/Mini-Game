#include "LoginForm.h"
#include "MainForm.h"
#include "Register.h"
#include <string>

System::Void numGuessing_Proj::Register::btnRegister_Click(System::Object^ sender, System::EventArgs^ e)
{
    // Retrieve user input from textboxes
    String^ username = txtname->Text;
    String^ password = txtpw->Text;
    String^ confirmPassword = txtconfirmpw->Text;

    // Define regular expression patterns
    String^ usernamePattern = "^[a-zA-Z0-9]*$";
    String^ passwordPattern = "^(?=.*[a-z])(?=.*[A-Z]).{6,10}$";

    // Initialize error message
    String^ errorMessage = "";
    if (username == "" || String::IsNullOrEmpty(password) || String::IsNullOrEmpty(confirmPassword))
    {
        errorMessage = "Make sure all the information are filled!\n";
    }
    else
    {
        // Validate username
        if (!Regex::IsMatch(username, usernamePattern))
        {
            errorMessage += "Username can only contain alphanumeric characters.\n";
        }

        // Validate password
        if (!Regex::IsMatch(password, passwordPattern))
        {
            errorMessage += "Password must be 6-10 characters long and include at least one uppercase and one lowercase letter.\n";
        }

        // Validate that the passwords match
        if (password != confirmPassword)
        {
            errorMessage += "Passwords do not match.\n";
        }

        // If there are any validation errors, show the error message and return
        if (!String::IsNullOrEmpty(errorMessage))
        {
            MessageBox::Show(errorMessage);
            return;
        }

        // Create a DBConnection object
        DBConnection^ db = gcnew DBConnection("localhost", "root", "root", "todolist");

        // Check if the username already exists
        if (db->CheckUsernameExists(username))
        {
            MessageBox::Show("Username is already taken. Please choose a different username.");
            return;
        }

        // Attempt to register the user
        bool success = db->RegisterUser(username, password);

        if (success)
        {
            MessageBox::Show("User registered successfully!");
            // Optionally clear the textboxes
            txtname->Clear();
            txtpw->Clear();
            txtconfirmpw->Clear();
            // Optionally navigate to login form
            LoginForm^ loginForm = gcnew LoginForm();
            loginForm->Show();
            this->Hide();
        }
        else
        {
            MessageBox::Show("Failed to register user.");
        }
    }
}
System::Void numGuessing_Proj::Register::linkLabel1_LinkClicked(System::Object^ sender, System::Windows::Forms::LinkLabelLinkClickedEventArgs^ e)
{
    // Create and show the MainForm
    numGuessing_Proj::LoginForm^ login = gcnew LoginForm();
    login->Show();
    this->Hide();

}


