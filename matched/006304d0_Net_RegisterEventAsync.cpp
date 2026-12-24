// STATUS: MATCH
// DOES: [Network] Gives the player one of the two gamer pictures of the game.
// NAME: Netlib::UserManager::AwardGamerPicture
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
void* __cdecl w_memset(void*, int, unsigned int);
int __stdcall Ordinal_5274(unsigned int s, int code, int flags, void* ov);

struct Ov {
    int a, b, c;
    void* hEvent;
    int d, e, f;
};

struct NetConn {
    char pad_0[0x2e8];
    unsigned char registered;
    char pad_2e9[3];
    Ov ov1;
    Ov ov2;
    void RegisterEventAsync(unsigned int* sock, char alt);
};

// FUNCTION: 006304d0
void NetConn::RegisterEventAsync(unsigned int* sock, char alt) {
    if (registered == 0) {
        if (alt == 0) {
            w_memset(&ov1, 0, 0x1c);
            ov1.hEvent = CreateEventA(0, 0, 0, 0);
            Ordinal_5274(*sock, 0x33, 0, &ov1);
            registered = 1;
        } else {
            w_memset(&ov2, 0, 0x1c);
            ov2.hEvent = CreateEventA(0, 0, 0, 0);
            Ordinal_5274(*sock, 0x37, 0, &ov2);
            registered = 1;
        }
    }
}
