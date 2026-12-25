// STATUS: MATCH
// DOES: [Network] Queues the text about what a user is doing (property 0x8001) to be sent to LIVE.
namespace Netlib {
struct UserIdentifier {
    void ctor_dtor(int a, int* tag, int c);
    void Init(int a, int c);
};
}

// FUNCTION: 00639470
namespace Netlib {
void UserIdentifier::Init(int a, int c)
{
    int tag = 0x8001;
    ctor_dtor(a, &tag, c);
}
}
