// STATUS: MATCH (automatch: twin of 008dbf40)
// DOES: [Network] Gives out a copy of the network identifier at offset 8 of the object: the 64-bit number, the 64-byte text and the vtable.
// Netlib::UserIdentifier::ctor_dtor (0042a070): return the identifier at +8 by value (hidden pointer): the
// implicit copy ctor copies the non-polymorphic first-declared base (int64 at +0x48), the polymorphic base data
// (+4, 64 bytes), then stores the vptr.
struct IIdent { virtual void v0(); int data[16]; };
struct IdKey { __int64 id; };
struct UserIdentifier : IdKey, IIdent {
  virtual void v0();
};
struct Owner {
  char pad_0[8];
  UserIdentifier m_id;                                 // +8
  UserIdentifier GetId();
};

// FUNCTION: 0063ecc0
UserIdentifier Owner::GetId() { return m_id; }
