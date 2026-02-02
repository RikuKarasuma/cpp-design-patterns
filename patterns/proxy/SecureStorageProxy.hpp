#pragma once

#include <string>
#include "./Storage.hpp"
#include "./SecureStorage.hpp"
#include <stdexcept>


using namespace std;

class SecureStorageProxy : public SecureStorage {

    public:
        explicit SecureStorageProxy(const string &data,
                                    const string &password) 
                                        : SecureStorage(data), password(password) {}

        const string getContents() override {

            if (correctPassword.compare(this->password) != 0) {
                throw runtime_error("Invalid password");
            } 

            return SecureStorage::getContents();
        }

    private:
        const string password;
        const string correctPassword = "ASecretHash";
};