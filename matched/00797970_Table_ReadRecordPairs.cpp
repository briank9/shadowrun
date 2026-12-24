// STATUS: MATCH
// DOES: [Input] Reads the settings of one control command: its number, its stick values for the chosen setting of the player and one more value.
// NAME: sr::ControlsManager::GetCommandSettings
struct Rec {
    int k;
    float f4;
    float a0, b0;   // +0x8
    float a1, b1;   // +0x10
    float a2, b2;   // +0x18
};

struct Mgr { int GetMode(int id); };
extern Mgr* g_1279680;

struct RecTable {
    char pad_0[0xb8];
    Rec* data;   // +0xb8
    void ReadRecordPairs(int i, int id, int* k, float* x, float* y, float* f);
};

// FUNCTION: 00797970
void RecTable::ReadRecordPairs(int i, int id, int* k, float* x, float* y, float* f)
{
    *k = data[i].k;
    *f = data[i].f4;
    switch (g_1279680->GetMode(id)) {
    case 0:
        *x = data[i].a1;
        *y = data[i].b1;
        break;
    case 1:
        *x = data[i].a2;
        *y = data[i].b2;
        break;
    default:
        *x = data[i].a0;
        *y = data[i].b0;
        break;
    }
}
