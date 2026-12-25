// STATUS: MATCH
// NAME: SharedString_MakeUnique
// DOES: [Text] Makes sure that a shared text has no other user: copies it when it is used more than once.
struct RcWStr2 { wchar_t* s; void Unshare(); RcWStr2& operator=(const wchar_t* src); };
// FUNCTION: 00468c90
void RcWStr2::Unshare() {
  wchar_t* p = s;
  if (*((int*)p - 1) > 1) *this = p;
}
