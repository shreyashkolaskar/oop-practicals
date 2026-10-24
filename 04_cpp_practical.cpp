#include <iostream>
#include <memory>
using namespace std;
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    unique_ptr<int> singleOwner = make_unique<int>(25);
    cout << "unique_ptr value: " << *singleOwner << endl;
 
    shared_ptr<int> sharedOwner1 = make_shared<int>(100);
    shared_ptr<int> sharedOwner2 = sharedOwner1;
    cout << "shared_ptr value: " << *sharedOwner2 << endl;
    cout << "Shared owners: " << sharedOwner1.use_count() << endl;
    return 0;
}
