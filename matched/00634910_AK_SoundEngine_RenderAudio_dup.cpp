// STATUS: MATCH (member call on global NetQos g_10fc8e0)
// FUNCTION: 0x00634910
struct NetQos {
  void SetListenerData();
};
extern NetQos g_10fc8e0;

void SetQosListenerData_wrap() {
  g_10fc8e0.SetListenerData();
}
