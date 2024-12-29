#pragma once
#include "Register.h"
#include "LoginForm.h"
//#include "DBconnection.h"

namespace numGuessing_Proj {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Text::RegularExpressions;


	/// <summary>
	/// Summary for Register
	/// </summary>
	public ref class Register : public System::Windows::Forms::Form
	{
	public:
		Register(void)
		{
			InitializeComponent();
			//dbCon = new DBconnection("tcp://localhost:3306", "root", "root", "todolist");
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Register()
		{
			if (components)
			{
				delete components;
			}
			//delete dbCon;
		}
	private:
		//DBconnection* dbCon;
	private: System::Windows::Forms::Label^ lblusername;
	private: System::Windows::Forms::Label^ txtpassword;
	private: System::Windows::Forms::Label^ lblconfirmpw;
	private: System::Windows::Forms::Label^ lblUsernameStatus;
	private: System::Windows::Forms::TextBox^ txtname;

	private: System::Windows::Forms::TextBox^ txtpw;
	private: System::Windows::Forms::TextBox^ txtconfirmpw;
	private: System::Windows::Forms::Button^ btnRegister;


	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::CheckBox^ chkshow;
	private: System::Windows::Forms::CheckBox^ chkConfirm;
	private: System::Windows::Forms::LinkLabel^ linkLabel1;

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
			this->lblusername = (gcnew System::Windows::Forms::Label());
			this->txtpassword = (gcnew System::Windows::Forms::Label());
			this->lblconfirmpw = (gcnew System::Windows::Forms::Label());
			this->txtname = (gcnew System::Windows::Forms::TextBox());
			this->txtpw = (gcnew System::Windows::Forms::TextBox());
			this->txtconfirmpw = (gcnew System::Windows::Forms::TextBox());
			this->btnRegister = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->chkshow = (gcnew System::Windows::Forms::CheckBox());
			this->chkConfirm = (gcnew System::Windows::Forms::CheckBox());
			this->linkLabel1 = (gcnew System::Windows::Forms::LinkLabel());
			this->lblUsernameStatus = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// lblusername
			// 
			this->lblusername->AutoSize = true;
			this->lblusername->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblusername->Location = System::Drawing::Point(111, 170);
			this->lblusername->Name = L"lblusername";
			this->lblusername->Size = System::Drawing::Size(100, 22);
			this->lblusername->TabIndex = 0;
			this->lblusername->Text = L"User Name";
			this->lblusername->Click += gcnew System::EventHandler(this, &Register::lblusername_Click);
			// 
			// txtpassword
			// 
			this->txtpassword->AutoSize = true;
			this->txtpassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtpassword->Location = System::Drawing::Point(111, 234);
			this->txtpassword->Name = L"txtpassword";
			this->txtpassword->Size = System::Drawing::Size(89, 22);
			this->txtpassword->TabIndex = 1;
			this->txtpassword->Text = L"Password";
			this->txtpassword->Click += gcnew System::EventHandler(this, &Register::txtpassword_Click);
			// 
			// lblconfirmpw
			// 
			this->lblconfirmpw->AutoSize = true;
			this->lblconfirmpw->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblconfirmpw->Location = System::Drawing::Point(111, 294);
			this->lblconfirmpw->Name = L"lblconfirmpw";
			this->lblconfirmpw->Size = System::Drawing::Size(156, 22);
			this->lblconfirmpw->TabIndex = 2;
			this->lblconfirmpw->Text = L"Confirm Password";
			this->lblconfirmpw->Click += gcnew System::EventHandler(this, &Register::lblconfirmpw_Click);
			// 
			// txtname
			// 
			this->txtname->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtname->Location = System::Drawing::Point(293, 167);
			this->txtname->Name = L"txtname";
			this->txtname->Size = System::Drawing::Size(197, 28);
			this->txtname->TabIndex = 3;
			this->txtname->TextChanged += gcnew System::EventHandler(this, &Register::txtname_TextChanged);
			// 
			// txtpw
			// 
			this->txtpw->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtpw->Location = System::Drawing::Point(293, 229);
			this->txtpw->Name = L"txtpw";
			this->txtpw->Size = System::Drawing::Size(197, 28);
			this->txtpw->TabIndex = 4;
			this->txtpw->UseSystemPasswordChar = true;
			this->txtpw->TextChanged += gcnew System::EventHandler(this, &Register::txtpw_TextChanged);
			// 
			// txtconfirmpw
			// 
			this->txtconfirmpw->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtconfirmpw->Location = System::Drawing::Point(293, 294);
			this->txtconfirmpw->Name = L"txtconfirmpw";
			this->txtconfirmpw->Size = System::Drawing::Size(197, 28);
			this->txtconfirmpw->TabIndex = 5;
			this->txtconfirmpw->UseSystemPasswordChar = true;
			this->txtconfirmpw->TextChanged += gcnew System::EventHandler(this, &Register::txtconfirmpw_TextChanged);
			// 
			// btnRegister
			// 
			this->btnRegister->BackColor = System::Drawing::Color::SeaGreen;
			this->btnRegister->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegister->Location = System::Drawing::Point(216, 348);
			this->btnRegister->Name = L"btnRegister";
			this->btnRegister->Size = System::Drawing::Size(140, 42);
			this->btnRegister->TabIndex = 6;
			this->btnRegister->Text = L"Register";
			this->btnRegister->UseVisualStyleBackColor = false;
			this->btnRegister->Click += gcnew System::EventHandler(this, &Register::btnRegister_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Comic Sans MS", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::Yellow;
			this->label1->Location = System::Drawing::Point(128, 29);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(334, 41);
			this->label1->TabIndex = 8;
			this->label1->Text = L"Play Game, Have Fun!";
			this->label1->Click += gcnew System::EventHandler(this, &Register::label1_Click);
			// 
			// chkshow
			// 
			this->chkshow->AutoSize = true;
			this->chkshow->Location = System::Drawing::Point(467, 235);
			this->chkshow->Name = L"chkshow";
			this->chkshow->Size = System::Drawing::Size(18, 17);
			this->chkshow->TabIndex = 10;
			this->chkshow->UseVisualStyleBackColor = true;
			this->chkshow->CheckedChanged += gcnew System::EventHandler(this, &Register::chkshow_CheckedChanged);
			// 
			// chkConfirm
			// 
			this->chkConfirm->AutoSize = true;
			this->chkConfirm->Location = System::Drawing::Point(467, 299);
			this->chkConfirm->Name = L"chkConfirm";
			this->chkConfirm->Size = System::Drawing::Size(18, 17);
			this->chkConfirm->TabIndex = 11;
			this->chkConfirm->UseVisualStyleBackColor = true;
			this->chkConfirm->CheckedChanged += gcnew System::EventHandler(this, &Register::chkConfirm_CheckedChanged);
			// 
			// linkLabel1
			// 
			this->linkLabel1->AutoSize = true;
			this->linkLabel1->Font = (gcnew System::Drawing::Font(L"Comic Sans MS", 9, System::Drawing::FontStyle::Italic, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->linkLabel1->Location = System::Drawing::Point(131, 455);
			this->linkLabel1->Name = L"linkLabel1";
			this->linkLabel1->Size = System::Drawing::Size(320, 22);
			this->linkLabel1->TabIndex = 12;
			this->linkLabel1->TabStop = true;
			this->linkLabel1->Text = L"If you already have an account, please log in!";
			this->linkLabel1->LinkClicked += gcnew System::Windows::Forms::LinkLabelLinkClickedEventHandler(this, &Register::linkLabel1_LinkClicked);
			// 
			// lblUsernameStatus
			// 
			this->lblUsernameStatus->AutoSize = true;
			this->lblUsernameStatus->Location = System::Drawing::Point(290, 198);
			this->lblUsernameStatus->Name = L"lblUsernameStatus";
			this->lblUsernameStatus->Size = System::Drawing::Size(0, 16);
			this->lblUsernameStatus->TabIndex = 1;
			// 
			// Register
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Teal;
			this->ClientSize = System::Drawing::Size(582, 553);
			this->Controls->Add(this->lblUsernameStatus);
			this->Controls->Add(this->linkLabel1);
			this->Controls->Add(this->chkConfirm);
			this->Controls->Add(this->chkshow);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnRegister);
			this->Controls->Add(this->txtconfirmpw);
			this->Controls->Add(this->txtpw);
			this->Controls->Add(this->txtname);
			this->Controls->Add(this->lblconfirmpw);
			this->Controls->Add(this->txtpassword);
			this->Controls->Add(this->lblusername);
			this->Name = L"Register";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Register";
			this->Load += gcnew System::EventHandler(this, &Register::Register_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void Register_Load(System::Object^ sender, System::EventArgs^ e) {
	}
//private: System::Void linkLabel1_LinkClicked(System::Object^ sender, System::Windows::Forms::LinkLabelLinkClickedEventArgs^ e);
//	
//	//LoginForm^ loginForm = gcnew LoginForm();
//	//loginForm->Show();
//	//this->Hide(); // Hide the current form
	

private: System::Void btnRegister_Click(System::Object^ sender, System::EventArgs^ e);
	
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void txtconfirmpw_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void txtpw_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void txtname_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	String^ username = txtname->Text;

	// Create a DBConnection object
	DBConnection^ db = gcnew DBConnection("localhost", "root", "root", "todolist");

	// Check if the username exists
	bool usernameExists = db->CheckUsernameExists(username);

	if (usernameExists)
	{
		lblUsernameStatus->Text = "Username is already taken.";
		lblUsernameStatus->ForeColor = System::Drawing::Color::Red;
	}
	else
	{
		lblUsernameStatus->Text = "Username is available.";
		lblUsernameStatus->ForeColor = System::Drawing::Color::Green;
	}
}
private: System::Void lblconfirmpw_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void txtpassword_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void lblusername_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void chkshow_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (chkshow->Checked == true)
	{
		txtpw->UseSystemPasswordChar = false;
	}
	else
	{
		txtpw->UseSystemPasswordChar = true;
	}
}
private: System::Void chkConfirm_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (chkConfirm->Checked == true)
	{
		txtconfirmpw->UseSystemPasswordChar = false;
	}
	else
	{
		txtconfirmpw->UseSystemPasswordChar = true;
	}
}
private: System::Void linkLabel1_LinkClicked(System::Object^ sender, System::Windows::Forms::LinkLabelLinkClickedEventArgs^ e);

};
}
