// STATUS: 53.8% call-vs-tail: original calls helper (push ecx; call; ret), ours tail-jumps; no source shape found yet
struct AIInterface {
    void Helper();
};

extern AIInterface* g_aiInterface;

// FUNCTION: 0050ad80
void Adept_AIInterface_vf35()
{
    int tmp;
    g_aiInterface->Helper();
}
