#pragma once

using namespace System;
using namespace MySql::Data::MySqlClient;

namespace numGuessing_Proj {

    public ref class DBConnection
    {
    private:
        MySqlConnection^ conn;
        String^ connectionString;

    public:
        DBConnection(String^ server, String^ user, String^ password, String^ database);
        ~DBConnection();
        !DBConnection();

        bool OpenConnection();
        void CloseConnection();
        bool CheckCredentials(String^ username, String^ password);
        bool RegisterUser(String^ username, String^ password);
        bool UpdateRPSScore(String^ username, int rpsScore);
        int GetRPSScore(String^ username);
        bool UpdateNUMScore(String^ username, int NumScore);
        int GetNUMScore(String^ username);
        bool CheckUsernameExists(String^ username);
    };
}
