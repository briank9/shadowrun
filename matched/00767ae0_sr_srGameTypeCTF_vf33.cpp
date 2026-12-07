// STATUS: MATCH
// gaia::MoverAI::vf97: return the handle at +0x39c (non-POD 4-byte handle: returned through the hidden pointer).
struct Handle { int v; Handle(const Handle& o) : v(o.v) {} };
struct MoverAI {
  char pad_0[0x39c];
  Handle m_target;                                     // +0x39c
  Handle GetTarget() const;
};

// FUNCTION: 00767ae0
Handle MoverAI::GetTarget() const { return m_target; }
