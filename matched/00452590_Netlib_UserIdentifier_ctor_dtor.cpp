// STATUS: MATCH
// DOES: [Network] Copies the user identifier at offset 0x1610 of the object and returns the copy.
// Netlib::UserIdentifier::ctor_dtor (0042a070): return the identifier at +0x1610 by value (hidden pointer): the
// implicit copy ctor copies the non-polymorphic first-declared base (int64 at +0x48), the polymorphic base data
// (+4, 64 bytes), then stores the vptr.
struct IIdent { virtual void v0(); int data[16]; };
struct IdKey { __int64 id; };
struct UserIdentifier : IdKey, IIdent {
  virtual void v0();
};
struct Owner {
  char pad_0[0x1610];
  UserIdentifier m_id;                                 // +0x1610
  UserIdentifier GetId();
};

// FUNCTION: 00452590
UserIdentifier Owner::GetId() { return m_id; }
