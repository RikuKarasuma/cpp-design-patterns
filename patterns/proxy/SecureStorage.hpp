#pragma once

#include <string>
#include "./Storage.hpp"

using namespace std;

class SecureStorage : public Storage {

    public:
        explicit SecureStorage(const string &data) : contents(data) {}

        const string getContents() {
            return contents;
        }

    private:
        const string contents;
};