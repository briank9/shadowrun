// STATUS: MATCH
// FUNCTION: 007bbf50
struct PlayerState16 {
    double key;
    float value;
};

struct Vec16 {
    void PushBack(PlayerState16* e);
};

struct PlayerStateOwner {
    char pad_0[0xba8];
    Vec16 vec;
    void Wrap_PushPlayerState(float* p);
};

struct PlayerStateSource {
    char pad_0[0x30];
    double key;
};

extern PlayerStateSource* g_0126deec;

void PlayerStateOwner::Wrap_PushPlayerState(float* p)
{
    PlayerState16 e;
    float f = *p;
    e.value = f;
    e.key = g_0126deec->key;
    vec.PushBack(&e);
}
