// STATUS: MATCH
// DOES: [Combat] Puts an effect area into the physics world or takes it out.
// NAME: sr::Phenomena::SetEnabled
struct Listener;
struct Registry {
  void RegisterChild(Listener* child);
  void RemoveListener(Listener* child);
};

struct Listener {
  char pad_0[8];
  Registry* owner;
};

struct Manager {
  char pad_0[0x154];
  Registry* registry;
};
extern Manager* g_manager;

struct Audio {
  char pad_0[0x70];
  Listener* listener;
  char pad_74[6];
  bool active;
  void Audio_SetActiveState(bool enabled);
};

// FUNCTION: 00883250
void Audio::Audio_SetActiveState(bool enabled) {
  if (!listener) {
    active = enabled;
    return;
  }
  Manager* manager = g_manager;
  if (enabled) {
    if (!listener->owner) {
      manager->registry->RegisterChild(listener);
      active = true;
    }
  } else if (listener->owner == manager->registry) {
    manager->registry->RemoveListener(listener);
    active = false;
  }
}
