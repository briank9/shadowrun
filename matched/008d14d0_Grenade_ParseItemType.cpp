// STATUS: MATCH
// DOES: [Weapons] Turns the name of a kind of projectile, such as fragmentationGrenade, into its number (0 to 6); returns false for unknown names.
// Grenade_ParseItemType: maps grenade / projectile type names to ids.
struct WStr;
char __cdecl Ustr_Compare(const WStr* s, const wchar_t* lit);

// FUNCTION: 008d14d0
bool Grenade_ParseItemType(const WStr* name, int* type) {
  if (!Ustr_Compare(name, L"nonCarriedProjectile")) { *type = 6; return true; }
  if (!Ustr_Compare(name, L"fragmentationGrenade")) { *type = 0; return true; }
  if (!Ustr_Compare(name, L"antimagicGrenade")) { *type = 1; return true; }
  if (!Ustr_Compare(name, L"flashbangGrenade")) { *type = 2; return true; }
  if (!Ustr_Compare(name, L"smokeGrenade")) { *type = 3; return true; }
  if (!Ustr_Compare(name, L"EMPGrenade")) { *type = 4; return true; }
  if (!Ustr_Compare(name, L"gasGrenade")) { *type = 5; return true; }
  return false;
}
