// STATUS: MATCH
// DOES: [Animation] Destroys the two 200-byte entries of the array at the start of the object.
// Array_DestroyBlock200: vector destructor iterator over 200 elements of size 2 with ClassDtor_ReleaseMembers.
void __stdcall __eh_vector_destructor_iterator_(void* p, int count, int size, void (__cdecl* dtor)(void*));
void ClassDtor_ReleaseMembers(void* p);

struct Arr {
  void DestroyBlock200();
};

// FUNCTION: 004bc6b0
void Arr::DestroyBlock200() {
  __eh_vector_destructor_iterator_(this, 200, 2, ClassDtor_ReleaseMembers);
}
