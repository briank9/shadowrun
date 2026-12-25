// STATUS: MATCH
// NAME: SharedWString_MakeUnique
// DOES: [Text] Makes sure that a shared wide text has no other user: copies it when it is used more than once.
struct RcWStr { wchar_t* s; void Unshare(); RcWStr& operator=(const wchar_t* src); };
// FUNCTION: 00468c60
void RcWStr::Unshare() {
  wchar_t* p = s;
  if (*((int*)p - 1) > 1) *this = p;
}
