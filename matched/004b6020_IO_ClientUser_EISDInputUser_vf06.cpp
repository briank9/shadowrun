// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Shows an error of Source Depot and waits until return is pressed.
// NAME: IO::ClientUser::EISDInputUser::ErrorPause
#include <stdio.h>

namespace IO { namespace ClientUser {
struct EISDInputUser {
    long __stdcall vf06(const char*);
};
struct User {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void __stdcall Display(const char*);
    unsigned reserved;
    EISDInputUser input;
};

// FUNCTION: 004b6020
long __stdcall EISDInputUser::vf06(const char* message) {
    char buffer[1024];
    User* user = reinterpret_cast<User*>(reinterpret_cast<char*>(this) - 8);
    user->Display(message);
    printf("prompt:\tHit return to continue...");
    fgets(buffer, sizeof(buffer), stdin);
    return 0;
}
} }
