#pragma once

namespace numGuessing_Proj {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for TicTacToe
	/// </summary>
    public ref class TicTacToe : public System::Windows::Forms::Form
    {
    public:
        TicTacToe(void)
        {
            InitializeComponent();
            InitializeGame();
        }

    protected:
        ~TicTacToe()
        {
            if (components)
            {
                delete components;
            }
        }

    private: System::Windows::Forms::Panel^ panel;
    private: array<Button^>^ buttons;
    private: array<array<int>^>^ board;
    private: int currentPlayer;
    private: int currentState;
    private: System::Windows::Forms::Label^ statusLabel;
    private: array<array<int>^>^ winningCombination;
    private: System::Windows::Forms::Button^ btnBack;
    private: System::Windows::Forms::Button^ btnRestart;


    private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
           void InitializeComponent(void)
           {
               this->panel = (gcnew System::Windows::Forms::Panel());
               this->statusLabel = (gcnew System::Windows::Forms::Label());
               this->btnBack = (gcnew System::Windows::Forms::Button());
               this->btnRestart = (gcnew System::Windows::Forms::Button());
               this->SuspendLayout();
               // 
               // panel
               // 
               this->panel->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->panel->BackColor = System::Drawing::Color::White;
               this->panel->Location = System::Drawing::Point(43, 57);
               this->panel->Margin = System::Windows::Forms::Padding(4);
               this->panel->Name = L"panel";
               this->panel->Size = System::Drawing::Size(481, 443);
               this->panel->TabIndex = 0;
               // 
               // statusLabel
               // 
               this->statusLabel->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->statusLabel->AutoSize = true;
               this->statusLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
               this->statusLabel->Location = System::Drawing::Point(38, 19);
               this->statusLabel->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
               this->statusLabel->Name = L"statusLabel";
               this->statusLabel->Size = System::Drawing::Size(166, 29);
               this->statusLabel->TabIndex = 1;
               this->statusLabel->Text = L"Player X\'s turn";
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
               this->btnBack->TabIndex = 10;
               this->btnBack->Text = L"Back";
               this->btnBack->UseVisualStyleBackColor = false;
               this->btnBack->Click += gcnew System::EventHandler(this, &TicTacToe::btnBack_Click);
               // 
               // btnRestart
               // 
               this->btnRestart->Anchor = System::Windows::Forms::AnchorStyles::None;
               this->btnRestart->BackColor = System::Drawing::Color::SeaGreen;
               this->btnRestart->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                   static_cast<System::Byte>(0)));
               this->btnRestart->Location = System::Drawing::Point(221, 514);
               this->btnRestart->Name = L"btnRestart";
               this->btnRestart->Size = System::Drawing::Size(104, 36);
               this->btnRestart->TabIndex = 11;
               this->btnRestart->Text = L"Restart";
               this->btnRestart->UseVisualStyleBackColor = false;
               this->btnRestart->Visible = false;
               this->btnRestart->Click += gcnew System::EventHandler(this, &TicTacToe::btnRestart_Click);
               // 
               // TicTacToe
               // 
               this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
               this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
               this->BackColor = System::Drawing::Color::Teal;
               this->ClientSize = System::Drawing::Size(582, 553);
               this->Controls->Add(this->btnRestart);
               this->Controls->Add(this->btnBack);
               this->Controls->Add(this->statusLabel);
               this->Controls->Add(this->panel);
               this->Margin = System::Windows::Forms::Padding(4);
               this->Name = L"TicTacToe";
               this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
               this->Text = L"Tic Tac Toe";
               this->Load += gcnew System::EventHandler(this, &TicTacToe::TicTacToe_Load);
               this->ResumeLayout(false);
               this->PerformLayout();

           }
#pragma endregion

    private:
        void InitializeGame()
        {
            buttons = gcnew array<Button^>(9);
            board = gcnew array<array<int>^>(3);
            for (int i = 0; i < 3; ++i)
            {
                board[i] = gcnew array<int>(3);
            }

            for (int i = 0; i < 9; ++i)
            {
                buttons[i] = gcnew Button();
                buttons[i]->Size = System::Drawing::Size(120, 120);
                buttons[i]->Font = gcnew System::Drawing::Font(L"Arial", 48, FontStyle::Bold);
                buttons[i]->Location = System::Drawing::Point((i % 3) * 120, (i / 3) * 120);
                buttons[i]->Click += gcnew System::EventHandler(this, &TicTacToe::ButtonClick);
                panel->Controls->Add(buttons[i]);
            }

            InitBoard();
        }

        void InitBoard()
        {
            for (int row = 0; row < 3; ++row)
            {
                for (int col = 0; col < 3; ++col)
                {
                    board[row][col] = 2; // NO_SEED
                }
            }
            currentPlayer = 0; // CROSS
            currentState = 0; // PLAYING
            statusLabel->Text = L"Player X's turn";
            btnRestart->Visible = false; // Hide restart button at the start
        }

        void ButtonClick(Object^ sender, EventArgs^ e)
        {
            Button^ clickedButton = safe_cast<Button^>(sender);
            int index = Array::IndexOf(buttons, clickedButton);
            int row = index / 3;
            int col = index % 3;

            if (currentState == 0 && board[row][col] == 2)
            {
                board[row][col] = currentPlayer;
                clickedButton->Text = currentPlayer == 0 ? L"X" : L"O";
                currentState = StepGameUpdate(currentPlayer, row, col);

                if (currentState == 0)
                {
                    currentPlayer = currentPlayer == 0 ? 1 : 0;
                    statusLabel->Text = currentPlayer == 0 ? L"Player X's turn" : L"Player O's turn";
                }
                else if (currentState == 1)
                {
                    statusLabel->Text = L"Player X won!";
                    HighlightWinningCombination();
                    btnRestart->Visible = true; // Show restart button when game ends
                }
                else if (currentState == 2)
                {
                    statusLabel->Text = L"Player O won!";
                    HighlightWinningCombination();
                    btnRestart->Visible = true; // Show restart button when game ends
                }
                else if (currentState == 3)
                {
                    statusLabel->Text = L"It's a draw!";
                    btnRestart->Visible = true; // Show restart button when game ends
                }
            }
        }

        int StepGameUpdate(int player, int row, int col)
        {
            // Check for win
            if ((board[row][0] == player && board[row][1] == player && board[row][2] == player)
                || (board[0][col] == player && board[1][col] == player && board[2][col] == player)
                || (row == col && board[0][0] == player && board[1][1] == player && board[2][2] == player)
                || (row + col == 2 && board[0][2] == player && board[1][1] == player && board[2][0] == player))
            {
                SetWinningCombination(player, row, col);
                return player == 0 ? 1 : 2;
            }

            // Check for draw
            for (int r = 0; r < 3; ++r)
            {
                for (int c = 0; c < 3; ++c)
                {
                    if (board[r][c] == 2)
                    {
                        return 0;
                    }
                }
            }
            return 3;
        }

        void SetWinningCombination(int player, int row, int col)
        {
            if (board[row][0] == player && board[row][1] == player && board[row][2] == player)
            {
                winningCombination = gcnew array<array<int>^> { gcnew array<int> { row, 0 }, gcnew array<int> { row, 1 }, gcnew array<int> { row, 2 } };
            }
            else if (board[0][col] == player && board[1][col] == player && board[2][col] == player)
            {
                winningCombination = gcnew array<array<int>^> { gcnew array<int> { 0, col }, gcnew array<int> { 1, col }, gcnew array<int> { 2, col } };
            }
            else if (row == col && board[0][0] == player && board[1][1] == player && board[2][2] == player)
            {
                winningCombination = gcnew array<array<int>^> { gcnew array<int> { 0, 0 }, gcnew array<int> { 1, 1 }, gcnew array<int> { 2, 2 } };
            }
            else if (row + col == 2 && board[0][2] == player && board[1][1] == player && board[2][0] == player)
            {
                winningCombination = gcnew array<array<int>^> { gcnew array<int> { 0, 2 }, gcnew array<int> { 1, 1 }, gcnew array<int> { 2, 0 } };
            }
        }

        void HighlightWinningCombination()
        {
            for each (array<int> ^ cell in winningCombination)
            {
                buttons[cell[0] * 3 + cell[1]]->BackColor = Color::Green;
            }
            for (int i = 0; i < 9; ++i)
            {
                if (buttons[i]->BackColor != Color::Green)
                {
                    buttons[i]->BackColor = Color::Gray;
                }
            }
        }
        void RestartGame()
        {
            InitBoard();
            for (int i = 0; i < 9; ++i)
            {
                buttons[i]->Text = "";
                buttons[i]->BackColor = Color::White;
            }
        }
    private: System::Void btnBack_Click(System::Object^ sender, System::EventArgs^ e);
    
private: System::Void btnRestart_Click(System::Object^ sender, System::EventArgs^ e) {
    RestartGame();
}
private: System::Void TicTacToe_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}

