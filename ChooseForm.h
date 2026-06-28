#pragma once

namespace numGuessing_Proj {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for ChooseForm
	/// </summary>
	public ref class ChooseForm : public System::Windows::Forms::Form
	{
	public:
		ChooseForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~ChooseForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ btnRPS;
	private: System::Windows::Forms::Button^ btnNG;
	private: System::Windows::Forms::Button^ btnTicTacToe;
	private: System::Windows::Forms::Button^ btnBack;
	private: System::Windows::Forms::Button^ btnExit;


	protected:



	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->btnRPS = (gcnew System::Windows::Forms::Button());
			this->btnNG = (gcnew System::Windows::Forms::Button());
			this->btnTicTacToe = (gcnew System::Windows::Forms::Button());
			this->btnBack = (gcnew System::Windows::Forms::Button());
			this->btnExit = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// btnRPS
			// 
			this->btnRPS->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnRPS->BackColor = System::Drawing::Color::SeaGreen;
			this->btnRPS->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRPS->Location = System::Drawing::Point(158, 93);
			this->btnRPS->Name = L"btnRPS";
			this->btnRPS->Size = System::Drawing::Size(258, 55);
			this->btnRPS->TabIndex = 0;
			this->btnRPS->Text = L"Rock Paper Sicssors";
			this->btnRPS->UseVisualStyleBackColor = false;
			this->btnRPS->Click += gcnew System::EventHandler(this, &ChooseForm::btnRPS_Click);
			// 
			// btnNG
			// 
			this->btnNG->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnNG->BackColor = System::Drawing::Color::SeaGreen;
			this->btnNG->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnNG->Location = System::Drawing::Point(158, 177);
			this->btnNG->Name = L"btnNG";
			this->btnNG->Size = System::Drawing::Size(258, 55);
			this->btnNG->TabIndex = 1;
			this->btnNG->Text = L"Number Guessing";
			this->btnNG->UseVisualStyleBackColor = false;
			this->btnNG->Click += gcnew System::EventHandler(this, &ChooseForm::btnNG_Click);
			// 
			// btnTicTacToe
			// 
			this->btnTicTacToe->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnTicTacToe->BackColor = System::Drawing::Color::SeaGreen;
			this->btnTicTacToe->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnTicTacToe->Location = System::Drawing::Point(158, 255);
			this->btnTicTacToe->Name = L"btnTicTacToe";
			this->btnTicTacToe->Size = System::Drawing::Size(258, 52);
			this->btnTicTacToe->TabIndex = 2;
			this->btnTicTacToe->Text = L"TicTacToe";
			this->btnTicTacToe->UseVisualStyleBackColor = false;
			this->btnTicTacToe->Click += gcnew System::EventHandler(this, &ChooseForm::btnTicTacToe_Click);
			// 
			// btnBack
			// 
			this->btnBack->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnBack->BackColor = System::Drawing::Color::OrangeRed;
			this->btnBack->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnBack->Location = System::Drawing::Point(12, 505);
			this->btnBack->Name = L"btnBack";
			this->btnBack->Size = System::Drawing::Size(87, 36);
			this->btnBack->TabIndex = 11;
			this->btnBack->Text = L"Back";
			this->btnBack->UseVisualStyleBackColor = false;
			this->btnBack->Click += gcnew System::EventHandler(this, &ChooseForm::btnBack_Click);
			// 
			// btnExit
			// 
			this->btnExit->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnExit->BackColor = System::Drawing::Color::OrangeRed;
			this->btnExit->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnExit->Location = System::Drawing::Point(483, 505);
			this->btnExit->Name = L"btnExit";
			this->btnExit->Size = System::Drawing::Size(87, 36);
			this->btnExit->TabIndex = 12;
			this->btnExit->Text = L"Exit";
			this->btnExit->UseVisualStyleBackColor = false;
			this->btnExit->Click += gcnew System::EventHandler(this, &ChooseForm::btnExit_Click);
			// 
			// ChooseForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Teal;
			this->ClientSize = System::Drawing::Size(582, 553);
			this->Controls->Add(this->btnExit);
			this->Controls->Add(this->btnBack);
			this->Controls->Add(this->btnTicTacToe);
			this->Controls->Add(this->btnNG);
			this->Controls->Add(this->btnRPS);
			this->Name = L"ChooseForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Play Game, Have Fun!";
			this->Load += gcnew System::EventHandler(this, &ChooseForm::ChooseForm_Load);
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void btnRPS_Click(System::Object^ sender, System::EventArgs^ e);
	
	private: System::Void btnNG_Click(System::Object^ sender, System::EventArgs^ e);
	/*private: System::Void btnTTT_Click(System::Object^ sender, System::EventArgs^ e);*/
	
	private: System::Void ChooseForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void btnTicTacToe_Click(System::Object^ sender, System::EventArgs^ e);
	
private: System::Void btnBack_Click(System::Object^ sender, System::EventArgs^ e);

private: System::Void btnExit_Click(System::Object^ sender, System::EventArgs^ e);

};
}
