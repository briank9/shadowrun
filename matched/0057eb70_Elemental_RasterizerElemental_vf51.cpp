// STATUS: MATCH
// DOES: [Rendering] Returns a value of the global drawing settings (offset 0x1c), or zero without settings.
struct Connect {
    char pad_0[0x1c];
    int field_1c;
};
Connect* __cdecl Connect_EnsureInitAndGet();
namespace Elemental {
struct RasterizerElemental {
    int vf51();
};
}
// FUNCTION: 0057eb70
int Elemental::RasterizerElemental::vf51()
{
    if (Connect_EnsureInitAndGet() != 0) {
        return Connect_EnsureInitAndGet()->field_1c;
    }
    return 0;
}
