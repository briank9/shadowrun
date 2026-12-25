// STATUS: MATCH
// DOES: [AI] Returns the byte at offset 0x49 of the second argument; virtual function 16 of sr::AnimObeyCommand.
namespace sr {
struct AnimObeyCommand {
    unsigned char __thiscall vf10(int a, AnimObeyCommand* p);
};
}

// FUNCTION: 008320c0
unsigned char __thiscall sr::AnimObeyCommand::vf10(int a, AnimObeyCommand* p)
{
    return ((unsigned char*)p)[0x49];
}
