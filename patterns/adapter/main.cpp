#include <iostream>
#include <string>
#include <format>

using namespace std;

class CloudStorage {

    public:
        virtual long getFreeSpace() = 0;
        virtual bool uploadContents(const string& contents) = 0;
        virtual ~CloudStorage() = default;
};

class CloudDrive : public CloudStorage {

    public:
        long getFreeSpace() override {

            cout << "Freespace available on CloudDrive. \n" << 1L << endl;
            return 1L;
        }

        bool uploadContents(const string& contents) override {

            cout << "Uploaded contents to CloudDrive. \n" << contents << endl;
            return true;
        }

        ~CloudDrive() override {

        }
};

class FastShare : public CloudStorage {

    
    public:
        long getFreeSpace() override {
            
            cout << "Freespace available on FastShare. \n" << 5L << endl;
            return 5L;
        }

        bool uploadContents(const string& contents) override {

            cout << "Uploaded contents to FastShare. \n" << contents << endl;
            return true;
        }

        ~FastShare() override {

        }
};

class VirtualDrive {

    public:
        long getAvailableSpace() {
            
            cout << "Freespace available on VirtualDrive. \n" << 3L << endl;
            return 3L;
        }

        bool uploadStream(const string& contents) {

            cout << "Uploaded contents to VirtualDrive. \n" << contents << endl;
            return true;
        }

        ~VirtualDrive() {

        }
};

class DriveAdapter : public CloudStorage, private VirtualDrive {

        public:
            long getFreeSpace() override {
                
                return getAvailableSpace();
            }

            bool uploadContents(const string& contents) override {

                return uploadStream(contents);
            } 
        
            ~DriveAdapter() {

            }
};


/**
 * Adapter pattern:
 * - Solves two incompatible interfaces to work together.
 * - Works by converting one interface to anther.
 * 
 * When to use:
 * - To integrate legacy code into your projects.
 * - When modifying the legacy components source code is not 
 * possible.
 * - Avoids need to refactor your code to match the legacy interface.
 * - Require a bridge between interfaces.
 * 
 * Pitfalls:
 * - New intermediary class.
 * - Increased complexity.
 * - Unexpected behavior.
 * - Performance considerations.
 */

int main(int argc, char* argsv[]) {

    const unique_ptr<CloudStorage> drives[] = {
        make_unique<FastShare>(),
        make_unique<CloudDrive>(),
        make_unique<DriveAdapter>()
    };

    for (const  auto &service : drives) {

        service->getFreeSpace();
    }
}