// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns how the step of a slider grows while a key is held: the increase and its time.
// NAME: XuiSliderGetAccel
struct PP_00b81dca { int reserved[8]; int first, second; };
extern int g_propertyId_00b81dca;
extern PP_00b81dca* __stdcall FindProperty_00b81dca(void* object, int id);
// FUNCTION: 00b81dca
int __stdcall Xui_00b81dca(void* object, int* first, int* second) {
  if (!first || !second)
    return 0x80070057;
  PP_00b81dca* value = FindProperty_00b81dca(object, g_propertyId_00b81dca);
  if (!value)
    return 0x80300016;
  *first = value->first;
  *second = value->second;
  return 0;
}
