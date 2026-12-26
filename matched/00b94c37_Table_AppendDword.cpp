// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Adds an entry of 4 bytes to the end of a menu library array and doubles its memory first when it is full; returns 0 when there is no memory, else 1; used by Obj_DispatchMessageCodes.
// Vec_PushElement: growable array of 4-byte elements: double the capacity (1 when empty) through the stdcall
// realloc, then construct the new element at the end; 1 on success, 0 when the realloc fails.
void* __stdcall Mem_Realloc(void* p, unsigned int size);
struct Vec {
  int* m_data;                                         // +0x00
  int m_size;                                          // +0x04
  int m_capacity;                                      // +0x08
  void ConstructAt(int index, int value);
  int Push(int value);
};

// FUNCTION: 00b94c37
int Vec::Push(int value) {
  if (m_size == m_capacity) {
    int n = m_capacity == 0 ? 1 : m_size * 2;
    int* p = (int*)Mem_Realloc(m_data, n * sizeof(int));
    if (!p) return 0;
    m_capacity = n;
    m_data = p;
  }
  ConstructAt(m_size, value);
  m_size++;
  return 1;
}
