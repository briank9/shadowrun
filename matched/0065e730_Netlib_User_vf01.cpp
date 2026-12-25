// STATUS: MATCH
// DOES: [Network] Creates a user identifier from the data of the object, at offsets 0xc, 0x58, 0xa8, 0xf0, 0xf4, 0x134 and 0x138.
void __cdecl Netlib_CreateUserIdentifier(void*, void*, void*, void*, void*, void*, int);

namespace Netlib {
struct User {
    char pad_0[0x58];
    void vf01();
};
}

// FUNCTION: 0065e730
void Netlib::User::vf01()
{
    char* b = (char*)this;
    Netlib_CreateUserIdentifier(b + 0x58, b + 0xc, b + 0xa8, b + 0xf0, b + 0xf4, b + 0x134,
                                *(int*)(b + 0x138));
}
