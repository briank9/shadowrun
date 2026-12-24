// STATUS: MATCH
// DOES: [Player] Reads the achievement counters from the saved profile.
// NAME: sr::PlayerAchievements::ReadFromProfile
#include <string.h>
namespace Netlib {
struct Bitstream {
    int pad0[2];
    unsigned char* data;     // +0x08
    int pad1[3];
    unsigned int bits;       // +0x18
    int pad2[5];
    char pad30;
    bool error;              // +0x31
    short pad32;
    int pad3;
    Bitstream(int type, int a, int b);                  // 0x65e170
    ~Bitstream();                                       // 0x65df80
    void BeginRead();                                   // 0x65d160
    void Read(unsigned int* v, unsigned int n);         // 0x65d6a0
    void ReadU16(unsigned short* v, unsigned int n);    // 0x65d610
    void EndRead();                                     // 0x65d1c0
    __forceinline void SetData(const void* p, unsigned int n) { memcpy(data, p, n); }
};
}

struct Message { int pad0[2]; unsigned int size; unsigned char* data; };

struct StateShorts {
    unsigned short a[50];
    unsigned short b[9];
    unsigned short c[4];
};

struct NetState {
    StateShorts cur;
    StateShorts prev;
    char pad[0x38c - 0xfc];
    unsigned char dirty;
    unsigned char sent;
    void Parse(Message* msg);
};

// FUNCTION: 00976990
void NetState::Parse(Message* msg)
{
    bool ok = false;
    if (msg->size > 0) {
        Netlib::Bitstream bs(msg->size, 0, 0);
        bs.SetData(msg->data, msg->size);
        bs.BeginRead();
        unsigned int v;
        bs.Read(&v, 0x20);
        if (v == 0x1010) {
            for (int i = 0; i < 50; i++)
                bs.ReadU16(&prev.a[i], 0x10);
            if (!bs.error) {
                for (int i = 0; i < 9; i++)
                    bs.ReadU16(&prev.b[i], 0x10);
                if (!bs.error) {
                    for (int i = 0; i < 4; i++)
                        bs.ReadU16(&prev.c[i], 0x10);
                    ok = true;
                    cur = prev;
                }
            }
        }
        bs.EndRead();
    }
    if (!ok) {
        memset(&cur, 0, sizeof(cur));
        dirty = 1;
    }
    sent = 1;
}
