#pragma once
#include "MainForm.h"
#include "LoginForm.h"
#include "ChooseForm.h"
#include "Register.h"
#include "DBconnection.h"
//#include <msclr/marshal_cppstd.h>

namespace numGuessing_Proj {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Text::RegularExpressions;


	/// <summary>
	/// Summary for LoginForm
	/// </summary>
	public ref class LoginForm : public System::Windows::Forms::Form
	{
	public:
		static String^ loggedInUsername;
		LoginForm(void)
		{
			InitializeComponent();
			dbCon = gcnew DBConnection("localhost", "root", "root", "todolist");
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~LoginForm()
		{
			if (components)
			{
				delete components;
			}
			delete dbCon;
		}
	private:
		DBConnection^ dbCon;
	private: System::Windows::Forms::TextBox^ txtname;
	protected:
	private: System::Windows::Forms::TextBox^ txtpassword;
	private: System::Windows::Forms::Label^ lblname;
	private: System::Windows::Forms::Label^ lblpassword;
	private: System::Windows::Forms::Button^ btnLogin;

	private: System::Windows::Forms::Label^ lbltitle;
	private: System::Windows::Forms::LinkLabel^ linkLabel1;
	private: System::Windows::Forms::CheckBox^ chkshow;



	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->txtname = (gcnew System::Windows::Forms::TextBox());
			this->txtpassword = (gcnew System::Windows::Forms::TextBox());
			this->lblname = (gcnew System::Windows::Forms::Label());
			this->lblpassword = (gcnew System::Windows::Forms::Label());
			this->btnLogin = (gcnew System::Windows::Forms::Button());
			this->lbltitle = (gcnew System::Windows::Forms::Label());
			this->linkLabel1 = (gcnew System::Windows::Forms::LinkLabel());
			this->chkshow = (gcnew System::Windows::Forms::CheckBox());
			this->SuspendLayout();
			// 
			// txtname
			// 
			this->txtname->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtname->Location = System::Drawing::Point(249, 162);
			this->txtname->Name = L"txtname";
			this->txtname->Size = System::Drawing::Size(194, 28);
			this->txtname->TabIndex = 0;
			// 
			// txtpassword
			// 
			this->txtpassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtpassword->Location = System::Drawing::Point(249, 232);
			this->txtpassword->Name = L"txtpassword";
			this->txtpassword->Size = System::Drawing::Size(194, 28);
			this->txtpassword->TabIndex = 1;
			this->txtpassword->UseSystemPasswordChar = true;
			this->txtpassword->TextChanged += gcnew System::EventHandler(this, &LoginForm::txtpassword_TextChanged);
			// 
			// lblname
			// 
			this->lblname->AutoSize = true;
			this->lblname->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblname->Location = System::Drawing::Point(138, 162);
			this->lblname->Name = L"lblname";
			this->lblname->Size = System::Drawing::Size(100, 22);
			this->lblname->TabIndex = 2;
			this->lblname->Text = L"User Name";
			// 
			// lblpassword
			// 
			this->lblpassword->AutoSize = true;
			this->lblpassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblpassword->Location = System::Drawing::Point(138, 234);
			this->lblpassword->Name = L"lblpassword";
			this->lblpassword->Size = System::Drawing::Size(89, 22);
			this->lblpassword->TabIndex = 3;
			this->lblpassword->Text = L"Password";
			// 
			// btnLogin
			// 
			this->btnLogin->BackColor = System::Drawing::Color::SeaGreen;
			this->btnLogin->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnLogin->Location = System::Drawing::Point(229, 334);
			this->btnLogin->Name = L"btnLogin";
			this->btnLogin->Size = System::Drawing::Size(116, 45);
			this->btnLogin->TabIndex = 4;
			this->btnLogin->Text = L"Login";
			this->btnLogin->UseVisualStyleBackColor = false;
			this->btnLogin->Click += gcnew System::EventHandler(this, &LoginForm::btnLogin_Click);
			// 
			// lbltitle
			// 
			this->lbltitle->AutoSize = true;
			this->lbltitle->BackColor = System::Drawing::Color::Teal;
			this->lbltitle->Font = (gcnew System::Drawing::Font(L"Comic Sans MS", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lbltitle->ForeColor = System::Drawing::Color::Yellow;
			this->lbltitle->Location = System::Drawing::Point(128, 27);
			this->lbltitle->Name = L"lbltitle";
			this->lbltitle->Size = System::Drawing::Size(334, 41);
			this->lbltitle->TabIndex = 5;
			this->lbltitle->Text = L"Play Game, Have Fun!";
			// 
			// linkLabel1
			// 
			this->linkLabel1->AutoSize = true;
			this->linkLabel1->Font = (gcnew System::Drawing::Font(L"Comic Sans MS", 9, System::Drawing::FontStyle::Italic, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->linkLabel1->Location = System::Drawing::Point(126, 437);
			this->linkLabel1->Name = L"linkLabel1";
			this->linkLabel1->Size = System::Drawing::Size(326, 22);
			this->linkLabel1->TabIndex = 8;
			this->linkLabel1->TabStop = true;
			this->linkLabel1->Text = L"If you don\'t have an account, please register!";
			this->linkLabel1->LinkClicked += gcnew System::Windows::Forms::LinkLabelLinkClickedEventHandler(this, &LoginForm::linkLabel1_LinkClicked);
			// 
			// chkshow
			// 
			this->chkshow->AutoSize = true;
			this->chkshow->Location = System::Drawing::Point(417, 239);
			this->chkshow->Name = L"chkshow";
			this->chkshow->Size = System::Drawing::Size(18, 17);
			this->chkshow->TabIndex = 9;
			this->chkshow->UseVisualStyleBackColor = true;
			this->chkshow->CheckedChanged += gcnew System::EventHandler(this, &LoginForm::chkshow_CheckedChanged);
			// 
			// LoginForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Teal;
			this->ClientSize = System::Drawing::Size(582, 553);
			this->Controls->Add(this->chkshow);
			this->Controls->Add(this->linkLabel1);
			this->Controls->Add(this->lbltitle);
			this->Controls->Add(this->btnLogin);
			this->Controls->Add(this->lblpassword);
			this->Controls->Add(this->lblname);
			this->Controls->Add(this->txtpassword);
			this->Controls->Add(this->txtname);
			this->Name = L"LoginForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"LoginForm";
			this->Load += gcnew System::EventHandler(this, &LoginForm::LoginForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void txtpassword_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void LoginForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e);

	//	// Create and show the MainForm
	//	numGuessing_Proj::MainForm^ mainForm = gcnew numGuessing_Proj::MainForm();
	//	mainForm->Show();
	//	this->Hide();

	//	   String^ name = txtname->Text;
	//	   String^ password = txtpassword->Text;

	//	   /*if (dbCon->checkCredentials(msclr::interop::marshal_as<std::string>(name), msclr::interop::marshal_as<std::string>(password))) {
	//		   MessageBox::Show("Login successful!");
	//		   MainForm^ mainForm = gcnew MainForm();
	//		   mainForm->Show();
	//		   this->Hide();
	//	   }
	//	   else {
	//		   MessageBox::Show("Invalid name or password. Please try again.");
	//	   }*/
	//}
	//
	private: System::Void linkLabel1_LinkClicked(System::Object^ sender, System::Windows::Forms::LinkLabelLinkClickedEventArgs^ e);
	
private: System::Void chkshow_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (chkshow->Checked == true)
	{
		txtpassword->UseSystemPasswordChar = false;
	}
	else
	{
		txtpassword->UseSystemPasswordChar = true;
	}
}
};
}
