// STATUS: MATCH
// DOES: [Containers] Puts a 128-byte entry at the front of a queue.
// NAME: hkQueue_enqueueInFront
struct Entry { int data[32]; };

struct Queue {
  Entry* entries;
  int capacity;
  int head;
  int tail;
  int count;
  void Reserve(int capacity);
  void PushFront(const Entry& entry);
};

// FUNCTION: 00ade040
void Queue::PushFront(const Entry& entry) {
  if (count >= capacity) {
    if (capacity == 0) Reserve(8);
    else Reserve(capacity * 2);
  }
  if (head == 0) head = capacity;
  entries[--head] = entry;
  ++count;
}
