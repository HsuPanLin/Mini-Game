#pragma once
#include <cstdlib> // For rand() and srand()
#include <ctime>   // For time()
#include "ChooseForm.h"
#include "DBconnection.h"
#include "Users.h"
namespace numGuessing_Proj {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Windows::Forms;
    using namespace System::Drawing;

    public ref class MainForm : public System::Windows::Forms::Form
    {
    public:
        /*MainForm()
        {
            InitializeComponent();
            
        }*/
        MainForm()
        {
            InitializeComponent();
            /*this->userId = userId;
            this->numScore = numScore;*/
            InitializeGame();
        }

    protected:
        ~MainForm()
        {
            if (components)
            {
                delete components;
            }
        }
    private: System::Windows::Forms::Label^ lblscore;
          /* int userId;
           int numScore;*/
    protected:


    private: System::Windows::Forms::RadioButton^ radioButtonEasy;
    private: System::Windows::Forms::RadioButton^ radioButtonMedium;
    private: System::Windows::Forms::RadioButton^ radioButtonHard;
    private: System::Windows::Forms::TextBox^ txtGuess;


    private: System::Windows::Forms::Button^ buttonSubmit;
    private: System::Windows::Forms::Label^ labelResult;
    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Button^ btnBack;
    private: System::Windows::Forms::Label^ label2;


    private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
           void InitializeComponent(void)
           {
               this->lblscore = (gcnew System::Windows::Forms::Label());
               this->radioButtonEasy = (gcnew System::Windows::Forms::RadioButton());
               this->radioButtonMedium = (gcnew System::Windows::Forms::RadioButton());
               this->radioButtonHard = (gcnew System::Windows::Forms::RadioButton());
               this->txtGuess = (gcnew System::Windows::Forms::TextBox());
               this->buttonSubmit = (gcnew System::Windows::Forms::Button());
               this->labelResult = (gcnew System::Windows::Forms::Label());
               this->label1 = (gcnew System::Windows::Forms::Label());
               this->btnBack = (gcnew System::Windows::Forms::Button());
               this->label2 = (gcnew System::Windows::Forms::Label());
               this->SuspendLayout();
               // 
               // lblscore
               // 
               this->lblscore->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->lblscore->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->lblscore->ForeColor = System::Drawing::Color::Yellow;
               this->lblscore->Location = System::Drawing::Point(38, 169);
               this->lblscore->Name = L"lblscore";
               this->lblscore->Size = System::Drawing::Size(134, 27);
               this->lblscore->TabIndex = 0;
               this->lblscore->Text = L"Score :";
               // 
               // radioButtonEasy
               // 
               this->radioButtonEasy->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->radioButtonEasy->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->radioButtonEasy->Location = System::Drawing::Point(258, 217);
               this->radioButtonEasy->Name = L"radioButtonEasy";
               this->radioButtonEasy->Size = System::Drawing::Size(100, 32);
               this->radioButtonEasy->TabIndex = 1;
               this->radioButtonEasy->Text = L"Easy ";
               this->radioButtonEasy->CheckedChanged += gcnew System::EventHandler(this, &MainForm::radioButtonEasy_CheckedChanged);
               this->radioButtonEasy->Click += gcnew System::EventHandler(this, &MainForm::radioButtonEasy_Click);
               // 
               // radioButtonMedium
               // 
               this->radioButtonMedium->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->radioButtonMedium->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular,
                   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
               this->radioButtonMedium->Location = System::Drawing::Point(258, 266);
               this->radioButtonMedium->Name = L"radioButtonMedium";
               this->radioButtonMedium->Size = System::Drawing::Size(147, 29);
               this->radioButtonMedium->TabIndex = 2;
               this->radioButtonMedium->Text = L"Medium ";
               this->radioButtonMedium->CheckedChanged += gcnew System::EventHandler(this, &MainForm::radioButtonMedium_CheckedChanged);
               // 
               // radioButtonHard
               // 
               this->radioButtonHard->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->radioButtonHard->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->radioButtonHard->Location = System::Drawing::Point(258, 316);
               this->radioButtonHard->Name = L"radioButtonHard";
               this->radioButtonHard->Size = System::Drawing::Size(100, 29);
               this->radioButtonHard->TabIndex = 3;
               this->radioButtonHard->Text = L"Hard";
               this->radioButtonHard->CheckedChanged += gcnew System::EventHandler(this, &MainForm::radioButtonHard_CheckedChanged);
               // 
               // txtGuess
               // 
               this->txtGuess->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->txtGuess->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->txtGuess->Location = System::Drawing::Point(175, 364);
               this->txtGuess->Name = L"txtGuess";
               this->txtGuess->Size = System::Drawing::Size(290, 28);
               this->txtGuess->TabIndex = 4;
               this->txtGuess->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
               this->txtGuess->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::txtGuess_MouseClick);
               // 
               // buttonSubmit
               // 
               this->buttonSubmit->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->buttonSubmit->BackColor = System::Drawing::Color::SeaGreen;
               this->buttonSubmit->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->buttonSubmit->Location = System::Drawing::Point(227, 443);
               this->buttonSubmit->Name = L"buttonSubmit";
               this->buttonSubmit->Size = System::Drawing::Size(131, 36);
               this->buttonSubmit->TabIndex = 6;
               this->buttonSubmit->Text = L"Submit Guess";
               this->buttonSubmit->UseVisualStyleBackColor = false;
               this->buttonSubmit->Click += gcnew System::EventHandler(this, &MainForm::buttonSubmit_Click);
               // 
               // labelResult
               // 
               this->labelResult->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->labelResult->Location = System::Drawing::Point(175, 403);
               this->labelResult->Name = L"labelResult";
               this->labelResult->Size = System::Drawing::Size(329, 20);
               this->labelResult->TabIndex = 7;
               // 
               // label1
               // 
               this->label1->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->label1->Location = System::Drawing::Point(39, 364);
               this->label1->Name = L"label1";
               this->label1->Size = System::Drawing::Size(134, 27);
               this->label1->TabIndex = 8;
               this->label1->Text = L"Your Guess :";
               // 
               // btnBack
               // 
               this->btnBack->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->btnBack->BackColor = System::Drawing::Color::OrangeRed;
               this->btnBack->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->btnBack->Location = System::Drawing::Point(501, 12);
               this->btnBack->Name = L"btnBack";
               this->btnBack->Size = System::Drawing::Size(69, 30);
               this->btnBack->TabIndex = 9;
               this->btnBack->Text = L"Back";
               this->btnBack->UseVisualStyleBackColor = false;
               this->btnBack->Click += gcnew System::EventHandler(this, &MainForm::btnBack_Click);
               // 
               // label2
               // 
               this->label2->AutoSize = true;
               this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->label2->ForeColor = System::Drawing::Color::Yellow;
               this->label2->Location = System::Drawing::Point(128, 18);
               this->label2->Name = L"label2";
               this->label2->Size = System::Drawing::Size(327, 36);
               this->label2->TabIndex = 16;
               this->label2->Text = L"NUMBER GUESSING";
               // 
               // MainForm
               // 
               this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
               this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
               this->BackColor = System::Drawing::Color::Teal;
               this->ClientSize = System::Drawing::Size(582, 553);
               this->Controls->Add(this->label2);
               this->Controls->Add(this->btnBack);
               this->Controls->Add(this->label1);
               this->Controls->Add(this->lblscore);
               this->Controls->Add(this->radioButtonEasy);
               this->Controls->Add(this->radioButtonMedium);
               this->Controls->Add(this->radioButtonHard);
               this->Controls->Add(this->txtGuess);
               this->Controls->Add(this->buttonSubmit);
               this->Controls->Add(this->labelResult);
               this->Name = L"MainForm";
               this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
               this->Text = L"NUMBER GUESSING";
               this->Load += gcnew System::EventHandler(this, &MainForm::MainForm_Load);
               this->ResumeLayout(false);
               this->PerformLayout();

           }
#pragma endregion

    private:
        int score;
        int difficulty;
        int number;

        void InitializeGame() {
            // Initialize random seed
            srand(static_cast<unsigned int>(time(nullptr)));
            score = 0;
            number = 0;
            // Fetch username from Users singleton
            String^ loggedInUsername = Users::Instance->Username;

            // Fetch score from the database
            DBConnection^ dbConn = gcnew DBConnection("localhost", "root", "root", "todolist");
            score = dbConn->GetNUMScore(loggedInUsername);

            lblscore->Text = "Score: " + score;
            labelResult->Text = "";
            radioButtonEasy->Checked = true;
        }

        System::Void buttonSubmit_Click(System::Object^ sender, System::EventArgs^ e) {
            int guess;
            if (Int32::TryParse(txtGuess->Text, guess)) {
                if (guess == number) {
                    score += difficulty * 10; // Define winnings based on difficulty
                    labelResult->Text = "Congratulations! You won!";
                }
                else {
                    labelResult->Text = "Sorry, the correct number was " + number + ". Better luck next time!";
                }

                lblscore->Text = "Score: " + score;
                txtGuess->Clear();
            }
            else {
                labelResult->Text = "Please enter a valid number.";
               txtGuess->Clear();
            }
            UpdateDifficulty();
        }

        System::Void MainForm_Load(System::Object^ sender, System::EventArgs^ e) {
            UpdateDifficulty();
            
        }

        System::Void RadioButton_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
            UpdateDifficulty();
        }

        void UpdateDifficulty() {
            
            // Generate random number based on difficulty
            number = rand() % (difficulty * 10) + 1;
            
        }
    private: System::Void radioButtonEasy_Click(System::Object^ sender, System::EventArgs^ e) {
    }
private: System::Void radioButtonEasy_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
    difficulty = 1;
    labelResult->Text = "Hint: The number is between 1 and 10.";
    UpdateDifficulty();
}
private: System::Void radioButtonMedium_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
    difficulty = 2;
    labelResult->Text = "Hint: The number is between 1 and 20.";
    UpdateDifficulty();
}
private: System::Void radioButtonHard_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
    difficulty = 3;
    labelResult->Text = "Hint: The number is between 1 and 30.";
    UpdateDifficulty();
}
private: System::Void btnBack_Click(System::Object^ sender, System::EventArgs^ e);

private: System::Void txtGuess_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
    if (difficulty == 1) {
        labelResult->Text = "Hint: The number is between 1 and 10.";
    }
    else if (difficulty == 2) {
        labelResult->Text = "Hint: The number is between 1 and 20.";
    }
    else if (difficulty == 3) {
        labelResult->Text = "Hint: The number is between 1 and 30.";
    }
}
private: System::Void pictureBox1_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}
