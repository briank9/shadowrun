// STATUS: MATCH
// DOES: [Network] Returns a copy of the connection identifier at offset 0x2a0: its user number and its text.
// Netlib::UserIdentifier::ctor_dtor (0042a070): return the identifier at +0x2a0 by value (hidden pointer): the
// implicit copy ctor copies the non-polymorphic first-declared base (int64 at +0x48), the polymorphic base data
// (+4, 64 bytes), then stores the vptr.
struct IIdent { virtual void v0(); int data[16]; };
struct IdKey { __int64 id; };
struct UserIdentifier : IdKey, IIdent {
  virtual void v0();
};
struct Owner {
  char pad_0[0x2a0];
  UserIdentifier m_id;                                 // +0x2a0
  UserIdentifier GetId();
};

// FUNCTION: 0069bc30
UserIdentifier Owner::GetId() { return m_id; }
