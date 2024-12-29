// Users.h
#pragma once

using namespace System;

public ref class Users
{
private:
    static Users^ instance;
    String^ username;

    Users() {}

public:
    static property Users^ Instance {
        Users^ get() {
            if (instance == nullptr) {
                instance = gcnew Users();
            }
            return instance;
        }
    }

    property String^ Username {
        String^ get() {
            return username;
        }
        void set(String^ value) {
            username = value;
        }
    }
};
