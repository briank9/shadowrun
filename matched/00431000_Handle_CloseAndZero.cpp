// STATUS: MATCH
// DOES: [Menus] Destroys a menu object and clears the handle to it.
// Handle_CloseAndZero: passes the handle stored at [this] to a stdcall helper; zeroes it if the result is >= 0.
long __stdcall Handle_ValidateAndFinalize(long h);

struct Handle {
  long value;
  void Handle_CloseAndZero();
};

// FUNCTION: 00431000
void Handle::Handle_CloseAndZero() {
  long r = Handle_ValidateAndFinalize(value);
  if (r >= 0) {
    value = 0;
  }
}
