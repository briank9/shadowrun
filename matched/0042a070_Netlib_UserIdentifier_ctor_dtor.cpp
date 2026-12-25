// STATUS: MATCH
// DOES: [Network] Copies the user identifier at offset 0xd0 of a player record and returns the copy.
// Netlib::UserIdentifier::ctor_dtor (0042a070): return the identifier at +0xd0 by value (hidden pointer): the
// implicit copy ctor copies the non-polymorphic first-declared base (int64 at +0x48), the polymorphic base data
// (+4, 64 bytes), then stores the vptr.
struct IIdent { virtual void v0(); int data[16]; };
struct IdKey { __int64 id; };
struct UserIdentifier : IdKey, IIdent {
  virtual void v0();
};
struct Owner {
  char pad_0[0xd0];
  UserIdentifier m_id;                                 // +0xd0
  UserIdentifier GetId();
};

// FUNCTION: 0042a070
UserIdentifier Owner::GetId() { return m_id; }
