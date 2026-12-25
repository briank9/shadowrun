// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 0x22c of the object through the address in the first argument.
// gaia::MoverAI::vf97: return the handle at +0x22c (non-POD 4-byte handle: returned through the hidden pointer).
struct Handle { int v; Handle(const Handle& o) : v(o.v) {} };
struct MoverAI {
  char pad_0[0x22c];
  Handle m_target;                                     // +0x22c
  Handle GetTarget() const;
};

// FUNCTION: 005c4680
Handle MoverAI::GetTarget() const { return m_target; }
