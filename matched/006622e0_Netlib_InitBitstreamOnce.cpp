// STATUS: MATCH
// DOES: [Network] Loads the list of earlier bandwidth tests once the store is open, and saves it after changes.
// NAME: Netlib::BandwidthHistory::Update
struct Bits { char a; char b; };
extern char g_enabled;
extern Bits g_bits;
struct Obj {
    char built;
    char force;
    void Build(Bits* b);
    void Serialize(Bits* b);
    void Threshold();
    void Init();
};
// FUNCTION: 006622e0
void Obj::Init()
{
    if ((built == 0 || force != 0) && g_enabled != 0 && g_bits.b != 0) {
        if (built == 0) {
            Build(&g_bits);
            built = 1;
            Threshold();
            return;
        }
        Serialize(&g_bits);
    }
}

