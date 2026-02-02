#pragma once

#include <string>

using namespace std;

class Storage {

    public:
        virtual const string getContents() = 0;
        virtual ~Storage() = default;
};