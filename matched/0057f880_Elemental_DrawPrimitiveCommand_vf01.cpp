// STATUS: MATCH
namespace Elemental {
struct DrawCommand {
    void vf01();
};
}

void __stdcall Ctor_CopyFromSource(int, int);

// FUNCTION: 0057f880
void Elemental::DrawCommand::vf01() {
    Ctor_CopyFromSource(0, 0);
}
