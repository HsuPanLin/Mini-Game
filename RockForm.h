#pragma once
#include <cstdlib>  // Include the necessary header for rand
#include <ctime>    // Include the necessary header for time
#include "DBconnection.h"
#include "Users.h"

namespace numGuessing_Proj {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class RockForm : public System::Windows::Forms::Form
	{
	public:
		/*RockForm()
		{
			InitializeComponent();
			
		}*/
		//static String^ loggedInUsername;
		RockForm()
		{
			InitializeComponent();
			//srand(static_cast<unsigned int>(time(0)));
			/*this->userId = userId;
			this->rpsScore = rpsScore;*/
			score = 0;

			// Retrieve the RPSscore from the database for the logged-in user
			String^ loggedInUsername = Users::Instance->Username;
			DBConnection^ db = gcnew DBConnection("localhost", "root", "root", "todolist");
			int rpsScore = db->GetRPSScore(loggedInUsername);

			if (rpsScore >= 0)
			{
				score = rpsScore;
				lblScore->Text = "Score: " + score.ToString();
			}
			else
			{
				MessageBox::Show("Failed to retrieve score from the database.");
				lblScore->Text = "Score: 0";
			}
		}

	protected:
		~RockForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Int32 score;
		  /* int userId;
		   int rpsScore;*/
	private: System::Windows::Forms::Button^ paperButton;
	private: System::Windows::Forms::Button^ scissorsButton;
	private: System::Windows::Forms::Label^ userChoiceLabel;
	private: System::Windows::Forms::Label^ computerChoiceLabel;
	private: System::Windows::Forms::Label^ resultLabel;
	private: System::Windows::Forms::Button^ btnBack;
	private: System::Windows::Forms::Label^ lblUser;
	private: System::Windows::Forms::Label^ lblComputer;
	private: System::Windows::Forms::Label^ lblResult;
	private: System::Windows::Forms::Button^ rockButton;
	private: System::Windows::Forms::Label^ lblScore;
	private: System::Windows::Forms::Label^ label1;






	private:
		System::ComponentModel::Container^ components;

		void InitializeComponent(void)
		{
			this->paperButton = (gcnew System::Windows::Forms::Button());
			this->scissorsButton = (gcnew System::Windows::Forms::Button());
			this->userChoiceLabel = (gcnew System::Windows::Forms::Label());
			this->computerChoiceLabel = (gcnew System::Windows::Forms::Label());
			this->resultLabel = (gcnew System::Windows::Forms::Label());
			this->btnBack = (gcnew System::Windows::Forms::Button());
			this->lblUser = (gcnew System::Windows::Forms::Label());
			this->lblComputer = (gcnew System::Windows::Forms::Label());
			this->lblResult = (gcnew System::Windows::Forms::Label());
			this->rockButton = (gcnew System::Windows::Forms::Button());
			this->lblScore = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// paperButton
			// 
			this->paperButton->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->paperButton->BackColor = System::Drawing::Color::SeaGreen;
			this->paperButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->paperButton->Location = System::Drawing::Point(239, 190);
			this->paperButton->Margin = System::Windows::Forms::Padding(4);
			this->paperButton->Name = L"paperButton";
			this->paperButton->Size = System::Drawing::Size(100, 42);
			this->paperButton->TabIndex = 1;
			this->paperButton->Text = L"Paper";
			this->paperButton->UseVisualStyleBackColor = false;
			this->paperButton->Click += gcnew System::EventHandler(this, &RockForm::paperButton_Click);
			// 
			// scissorsButton
			// 
			this->scissorsButton->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->scissorsButton->BackColor = System::Drawing::Color::SeaGreen;
			this->scissorsButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->scissorsButton->Location = System::Drawing::Point(361, 190);
			this->scissorsButton->Margin = System::Windows::Forms::Padding(4);
			this->scissorsButton->Name = L"scissorsButton";
			this->scissorsButton->Size = System::Drawing::Size(100, 42);
			this->scissorsButton->TabIndex = 2;
			this->scissorsButton->Text = L"Scissors";
			this->scissorsButton->UseVisualStyleBackColor = false;
			this->scissorsButton->Click += gcnew System::EventHandler(this, &RockForm::scissorsButton_Click);
			// 
			// userChoiceLabel
			// 
			this->userChoiceLabel->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->userChoiceLabel->AutoSize = true;
			this->userChoiceLabel->BackColor = System::Drawing::Color::Teal;
			this->userChoiceLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->userChoiceLabel->Location = System::Drawing::Point(113, 273);
			this->userChoiceLabel->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->userChoiceLabel->Name = L"userChoiceLabel";
			this->userChoiceLabel->Size = System::Drawing::Size(158, 29);
			this->userChoiceLabel->TabIndex = 3;
			this->userChoiceLabel->Text = L"Your Choice: ";
			this->userChoiceLabel->Click += gcnew System::EventHandler(this, &RockForm::userChoiceLabel_Click);
			// 
			// computerChoiceLabel
			// 
			this->computerChoiceLabel->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->computerChoiceLabel->AutoSize = true;
			this->computerChoiceLabel->BackColor = System::Drawing::Color::Teal;
			this->computerChoiceLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->computerChoiceLabel->Location = System::Drawing::Point(113, 334);
			this->computerChoiceLabel->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->computerChoiceLabel->Name = L"computerChoiceLabel";
			this->computerChoiceLabel->Size = System::Drawing::Size(229, 29);
			this->computerChoiceLabel->TabIndex = 4;
			this->computerChoiceLabel->Text = L"Computer\'s Choice: ";
			this->computerChoiceLabel->Click += gcnew System::EventHandler(this, &RockForm::computerChoiceLabel_Click);
			// 
			// resultLabel
			// 
			this->resultLabel->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->resultLabel->AutoSize = true;
			this->resultLabel->BackColor = System::Drawing::Color::Teal;
			this->resultLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->resultLabel->Location = System::Drawing::Point(113, 388);
			this->resultLabel->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->resultLabel->Name = L"resultLabel";
			this->resultLabel->Size = System::Drawing::Size(93, 29);
			this->resultLabel->TabIndex = 5;
			this->resultLabel->Text = L"Result: ";
			this->resultLabel->Click += gcnew System::EventHandler(this, &RockForm::resultLabel_Click);
			// 
			// btnBack
			// 
			this->btnBack->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->btnBack->BackColor = System::Drawing::Color::OrangeRed;
			this->btnBack->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnBack->Location = System::Drawing::Point(501, 12);
			this->btnBack->Name = L"btnBack";
			this->btnBack->Size = System::Drawing::Size(69, 30);
			this->btnBack->TabIndex = 10;
			this->btnBack->Text = L"Back";
			this->btnBack->UseVisualStyleBackColor = false;
			this->btnBack->Click += gcnew System::EventHandler(this, &RockForm::btnBack_Click);
			// 
			// lblUser
			// 
			this->lblUser->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->lblUser->AutoSize = true;
			this->lblUser->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblUser->Location = System::Drawing::Point(356, 273);
			this->lblUser->Name = L"lblUser";
			this->lblUser->Size = System::Drawing::Size(0, 29);
			this->lblUser->TabIndex = 11;
			// 
			// lblComputer
			// 
			this->lblComputer->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->lblComputer->AutoSize = true;
			this->lblComputer->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblComputer->Location = System::Drawing::Point(356, 334);
			this->lblComputer->Name = L"lblComputer";
			this->lblComputer->Size = System::Drawing::Size(0, 29);
			this->lblComputer->TabIndex = 12;
			// 
			// lblResult
			// 
			this->lblResult->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->lblResult->AutoSize = true;
			this->lblResult->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblResult->Location = System::Drawing::Point(356, 388);
			this->lblResult->Name = L"lblResult";
			this->lblResult->Size = System::Drawing::Size(0, 29);
			this->lblResult->TabIndex = 13;
			// 
			// rockButton
			// 
			this->rockButton->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->rockButton->BackColor = System::Drawing::Color::SeaGreen;
			this->rockButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->rockButton->Location = System::Drawing::Point(118, 190);
			this->rockButton->Margin = System::Windows::Forms::Padding(4);
			this->rockButton->Name = L"rockButton";
			this->rockButton->Size = System::Drawing::Size(100, 42);
			this->rockButton->TabIndex = 0;
			this->rockButton->Text = L"Rock";
			this->rockButton->UseVisualStyleBackColor = false;
			this->rockButton->Click += gcnew System::EventHandler(this, &RockForm::rockButton_Click);
			// 
			// lblScore
			// 
			this->lblScore->AutoSize = true;
			this->lblScore->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblScore->ForeColor = System::Drawing::Color::Yellow;
			this->lblScore->Location = System::Drawing::Point(118, 142);
			this->lblScore->Name = L"lblScore";
			this->lblScore->Size = System::Drawing::Size(88, 25);
			this->lblScore->TabIndex = 14;
			this->lblScore->Text = L"Score : ";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::Yellow;
			this->label1->Location = System::Drawing::Point(82, 18);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(391, 36);
			this->label1->TabIndex = 15;
			this->label1->Text = L"ROCK PAPER SCISSORS";
			this->label1->Click += gcnew System::EventHandler(this, &RockForm::label1_Click);
			// 
			// RockForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Teal;
			this->ClientSize = System::Drawing::Size(582, 553);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->lblScore);
			this->Controls->Add(this->lblResult);
			this->Controls->Add(this->lblComputer);
			this->Controls->Add(this->lblUser);
			this->Controls->Add(this->btnBack);
			this->Controls->Add(this->resultLabel);
			this->Controls->Add(this->computerChoiceLabel);
			this->Controls->Add(this->userChoiceLabel);
			this->Controls->Add(this->scissorsButton);
			this->Controls->Add(this->paperButton);
			this->Controls->Add(this->rockButton);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"RockForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Rock Paper Scissors";
			this->Load += gcnew System::EventHandler(this, &RockForm::RockForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}

		enum class Choice { ROCK, PAPER, SCISSORS };

		Choice getComputerChoice() {
			int randomValue = rand() % 3;
			return static_cast<Choice>(randomValue);
		}

		void determineWinner(Choice userChoice, Choice computerChoice) {
			if (userChoice == computerChoice) {
				lblResult->Text = L"It's a tie!";
			}
			else if ((userChoice == Choice::ROCK && computerChoice == Choice::SCISSORS) ||
				(userChoice == Choice::PAPER && computerChoice == Choice::ROCK) ||
				(userChoice == Choice::SCISSORS && computerChoice == Choice::PAPER)) {
				lblResult->Text = L"You win!";
				score += 10;
			}
			else {
				lblResult->Text = L"Computer wins!";
			}
			lblScore->Text = "Score: " + score.ToString();
		}

		void displayChoice(Choice choice, System::Windows::Forms::Label^ label) {
			switch (choice) {
			case Choice::ROCK:
				label->Text = "ROCK";
				break;
			case Choice::PAPER:
				label->Text = "PAPER";
				break;
			case Choice::SCISSORS:
				label->Text = "SCISSORS";
				break;
			}
		}

		void onChoiceButtonClick(Choice userChoice) {
			Choice computerChoice = getComputerChoice();
			displayChoice(userChoice, lblUser);
			displayChoice(computerChoice, lblComputer);
			determineWinner(userChoice, computerChoice);
			
		}
		

		System::Void rockButton_Click(System::Object^ sender, System::EventArgs^ e) {
			onChoiceButtonClick(Choice::ROCK);
		}

		System::Void paperButton_Click(System::Object^ sender, System::EventArgs^ e) {
			onChoiceButtonClick(Choice::PAPER);
		}

		System::Void scissorsButton_Click(System::Object^ sender, System::EventArgs^ e) {
			onChoiceButtonClick(Choice::SCISSORS);
		}
	private: System::Void RockForm_Load(System::Object^ sender, System::EventArgs^ e) {

	}
	private: System::Void userChoiceLabel_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void computerChoiceLabel_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void resultLabel_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void btnBack_Click(System::Object^ sender, System::EventArgs^ e);
	

private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}
