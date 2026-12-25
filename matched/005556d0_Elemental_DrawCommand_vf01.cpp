// STATUS: MATCH
// DOES: [Rendering] Sets up a group of shader parameters with zero for both values, so that it has no parent group.
namespace Elemental {
struct DrawCommand {
    void vf01();
};
}

void __stdcall Ctor_CopyFromSource(int, int);

// FUNCTION: 005556d0
void Elemental::DrawCommand::vf01() {
    Ctor_CopyFromSource(0, 0);
}
