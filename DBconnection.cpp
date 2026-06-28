#include "DBConnection.h"

using namespace numGuessing_Proj;
using namespace System::Windows::Forms;
using namespace System::Windows::Forms;

DBConnection::DBConnection(String^ server, String^ user, String^ password, String^ database)
{
    connectionString = "Server=" + server + ";Uid=" + user + ";Pwd=" + password + ";Database=" + database + ";";
    conn = gcnew MySqlConnection(connectionString);
}

DBConnection::~DBConnection()
{
    this->!DBConnection();
}

DBConnection::!DBConnection()
{
    CloseConnection();
}

bool DBConnection::OpenConnection()
{
    try
    {
        conn->Open();
        return true;
    }
    catch (MySqlException^ ex)
    {
        MessageBox::Show("Error connecting to database: " + ex->Message);
        return false;
    }
}

void DBConnection::CloseConnection()
{
    if (conn->State == System::Data::ConnectionState::Open)
    {
        conn->Close();
    }
}

bool DBConnection::RegisterUser(String^ username, String^ password)
{
    if (!OpenConnection())
    {
        return false;
    }

    String^ query = "INSERT INTO Users (Uname, password) VALUES (@username, @password)";
    MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
    cmd->Parameters->AddWithValue("@username", username);
    cmd->Parameters->AddWithValue("@password", password);

    try
    {
        cmd->ExecuteNonQuery();
        CloseConnection();
        return true;
    }
    catch (MySqlException^ ex)
    {
        MessageBox::Show("Error executing query: " + ex->Message);
        CloseConnection();
        return false;
    }
}

bool DBConnection::CheckCredentials(String^ username, String^ password)
{
    if (!OpenConnection())
    {
        return false;
    }

    String^ query = "SELECT COUNT(*) FROM Users WHERE Uname = @username AND password = @password";
    MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
    cmd->Parameters->AddWithValue("@username", username);
    cmd->Parameters->AddWithValue("@password", password);

    try
    {
        int count = Convert::ToInt32(cmd->ExecuteScalar());
        CloseConnection();
        return (count > 0);
    }
    catch (MySqlException^ ex)
    {
        MessageBox::Show("Error executing query: " + ex->Message);
        CloseConnection();
        return false;
    }
}

    bool DBConnection::UpdateRPSScore(String^ username, int rpsScore) {
        try {
            this->OpenConnection();
            MySqlCommand^ cmd = gcnew MySqlCommand("UPDATE Users SET RPSscore = @rpsScore WHERE Uname = @username", conn);
            cmd->Parameters->AddWithValue("@rpsScore", rpsScore);
            cmd->Parameters->AddWithValue("@username", username);
            cmd->ExecuteNonQuery();
          
            return true;
        }
        catch (Exception^ ex) {
            MessageBox::Show(ex->Message);
            this->CloseConnection();
            return false;
        }
    }
    
        int DBConnection::GetRPSScore(String^ username)
        {
            int rpsScore = -1;
            try
            {
                if (this->OpenConnection())
                {
                    String^ query = "SELECT RPSscore FROM Users WHERE Uname=@username";
                    MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
                    cmd->Parameters->AddWithValue("@username", username);

                    MySqlDataReader^ dataReader = cmd->ExecuteReader();
                    if (dataReader->Read())
                    {
                        rpsScore = dataReader->GetInt32(0);
                    }
                    dataReader->Close();
                    this->CloseConnection();
                }
            }
            catch (Exception^ ex)
            {
                MessageBox::Show(ex->Message);
            }
            return rpsScore;
        }
        bool DBConnection::UpdateNUMScore(String^ username, int NumScore) {
            try {
                this->OpenConnection();
                MySqlCommand^ cmd = gcnew MySqlCommand("UPDATE Users SET numScore = @NumScore WHERE Uname = @username", conn);
                cmd->Parameters->AddWithValue("@NumScore", NumScore);
                cmd->Parameters->AddWithValue("@username", username);
                cmd->ExecuteNonQuery();

                return true;
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
                this->CloseConnection();
                return false;
            }
        }
        int DBConnection::GetNUMScore(String^ username)
        {
            int NUMScore = 0;
            try
            {
                if (this->OpenConnection())
                {
                    String^ query = "SELECT numScore FROM Users WHERE Uname=@username";
                    MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
                    cmd->Parameters->AddWithValue("@username", username);

                    MySqlDataReader^ dataReader = cmd->ExecuteReader();
                    if (dataReader->Read())
                    {
                        NUMScore = dataReader->GetInt32(0);
                    }
                    dataReader->Close();
                    this->CloseConnection();
                }
            }
            catch (Exception^ ex)
            {
                MessageBox::Show(ex->Message);
            }
            return NUMScore;
        }
       
            bool DBConnection::CheckUsernameExists(String^ username)
            {
                bool exists = false;
                try
                {
                    if (this->OpenConnection())
                    {
                        String^ query = "SELECT COUNT(*) FROM Users WHERE Uname=@username";
                        MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
                        cmd->Parameters->AddWithValue("@username", username);
                        int count = Convert::ToInt32(cmd->ExecuteScalar());

                        exists = (count > 0);
                        this->CloseConnection();
                    }
                }
                catch (Exception^ ex)
                {
                    MessageBox::Show(ex->Message);
                }
                return exists;
            }

