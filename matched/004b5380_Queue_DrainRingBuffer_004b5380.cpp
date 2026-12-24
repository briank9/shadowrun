// STATUS: MATCH
// DOES: [Files] Takes the next request out of a queue of file requests.
// NAME: RequestDeque_Pop_004b5380
// Queue_DrainRingBuffer_004b5380 (004b5380)
struct Handle {
  void* m_ptr;
  Handle();
  Handle(void* p);
  Handle(const Handle& o);
  ~Handle();
};
struct Queue {
  int pad0;
  int pad1;
  int m_cap;
  unsigned int m_head;
  int m_count;
  void** front();
  Handle pop() {
    while (m_count != 0) {
      Handle h(*front());
      if (m_count != 0) {
        m_head += 1;
        if ((unsigned int)(m_cap * 4) <= m_head) {
          m_head = 0;
        }
        m_count -= 1;
        if (m_count == 0) {
          m_head = 0;
        }
      }
      if (h.m_ptr != 0) {
        return h;
      }
    }
    return Handle();
  }
};
// FUNCTION: 004b5380 ?pop@Queue@@QAE?AUHandle@@XZ
Handle fn(Queue* q) { return q->pop(); }
