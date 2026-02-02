#include <iostream>
#include <string>
#include "./SecureStorageProxy.hpp"
#include <memory>

using namespace std;

int main(int argsv, char* args[]) {

    const string protectedData = "somedata";
    const string badPassword = "nonsense";
    SecureStorageProxy protectiveProxyWithBadPassword(protectedData, badPassword);


    // Should throw exception
    try {
        protectiveProxyWithBadPassword.getContents();
    } catch (const std::runtime_error& e) {
        std::cerr << e.what() << '\n';
    }


    const string goodPassword = "ASecretHash";
    SecureStorageProxy protectiveProxyWithGoodPassword(protectedData, goodPassword);


    cout << protectiveProxyWithGoodPassword.getContents() << endl;
    

    return 0;
}