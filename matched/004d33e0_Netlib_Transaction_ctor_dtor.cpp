// STATUS: MATCH
// NAME: Netlib::Transaction::~Transaction
// DOES: [Rendering] Destroys an object of the class Netlib::Transaction.
extern char g_vftable_Netlib_Transaction[];

namespace Netlib {
struct Transaction {
    void* vftable;
    void ctor_dtor();
};
}

// FUNCTION: 004d33e0
void Netlib::Transaction::ctor_dtor()
{
    this->vftable = (void*)g_vftable_Netlib_Transaction;
}
