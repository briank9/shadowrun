// STATUS: MATCH (automatch: twin of 004a1210)
// DOES: [Core] Passes one argument on to a function of the object behind the pointer at offset 4.
// sr::ObjectApplyCallback::vf00_dup: loads the pointer at +4 into ecx and tail-jumps to Tree_IsAncestorOf (0x488ca0)
namespace sr {
struct Tree { void IsAncestorOf(); };
struct ObjectApplyCallback { char pad_0[4]; Tree* tree; void vf00_dup(); };
}

// FUNCTION: 006abc50
void sr::ObjectApplyCallback::vf00_dup() { tree->IsAncestorOf(); }
