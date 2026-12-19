// FUNCTION: 00456030
struct Vec_456030 {
  int* m_first;
  int* m_last;
  int* m_end;
};
struct Obj_456030 {
  int pad[4];
  Vec_456030* m_vec;
  void push_back(const int& val);
};
void Obj_456030::push_back(const int& val) {
  if (m_vec->m_last < m_vec->m_end) {
    *m_vec->m_last = val;
    ++m_vec->m_last;
  } else {
    if (m_vec->m_last) {
      *m_vec->m_last = val;
    }
    ++m_vec->m_last;
    m_vec->m_end = m_vec->m_last;
  }
}
