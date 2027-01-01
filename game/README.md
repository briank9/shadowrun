# Real source files

`matched/` holds one small file per function, each with its own copy of the classes. This folder puts them together again: normal source files with shared headers, the way the game was written.

| File | Functions | State |
|---|---|---|
| `source/Havok.cpp` | 41 (start and end of the physics engine, class `CustomMemory`, translation between game and Havok types) | all match |
| headers of `Havok.cpp` | 40 more, inline functions (`// INLINE:` lines) | all match |
| `source/RayCaster.cpp` | 45 (the rays of the game: classes `RayCaster`, `RayCasterAllHits`, `GroupRayCaster`; what a ray can hit) | all match; left out: 0x0060c2c0, 0x0060cc00, 0x0060cd10 |
| headers of `RayCaster.cpp` | 88 more inline functions | all match |
| `source/World.cpp` | 28 (class `World`: loading the physics world, sending rays through it, the lists of objects that are updated with each step, the step of the physics and of the characters, loading and saving phantoms) | all match; left out: 6 tiny functions nobody can place |
| `source/WorldModel.cpp` | 8 (class `WorldModel`, the settings of a world) | all match; left out: the empty 0x00610890 |
| headers of `World.cpp` | 65 more inline functions | all match |
| `source/Collidable.cpp` | 34 (class `Collidable`, the base of all objects with physics: loading, moving, impulses, in and out of the physics world) | all match; left out: 0x00611860 (`ShowHitEffect`, its matched form needs filler), and 3 tiny functions nobody can place: 0x00610aa0, 0x00610b10, 0x00610b20 |
| headers of `Collidable.cpp` | 19 more inline functions | all match |
| `source/SkeletonGlue.cpp` | 21 (class `SkeletonGlue`: ties the joints of a skeleton to one physics body each) | all match; left out: 0x006138a0 (matches only with a barrier trick), and 2 tiny functions nobody can place: 0x00612420, 0x00612480 |
| headers of `SkeletonGlue.cpp` | 54 more inline functions | all match |
| `source/RigidBodyGlue.cpp` | 32 (class `RigidBodyGlue`: ties an object to its one physics body; speeds, impulses, contacts, loading and saving a body) | all match; left out: 2 tiny functions nobody can place: 0x00614b80, 0x00614bf0, and 0x00614d90, a second copy of `hkMatrix3::SetColumns` |
| headers of `RigidBodyGlue.cpp` | 55 more inline functions | all match |
| `source/CollisionFilter.cpp` | 8 (class `CollisionFilter`: what can touch what, and what Havok needs to load one from a file) | all match |
| `source/MeshShape.cpp` | 5 (class `MeshShape`: a mesh shape of Havok with the materials of the game, only the parts that load it from a file) | all match |
| `source/Glue.cpp` | 21 (class `Glue`, the base of all links between game objects and physics bodies, and the table of the physics shapes that were loaded from files) | all match; left out: 14 tiny functions (empty or returning their object) nobody can place |
| headers of these three | 146 more inline functions, 66 of them the `std::map` of the loaded shapes | all match |
| `source/HavokError.cpp` | 9 (class `HavokError`: gets the messages of Havok and knows which ones are switched off) | all match |
| `source/CollidableModel.cpp` | 9 (class `CollidableModel`: the settings of a kind of object with physics) | all match; left out: the empty 0x0061a870 |
| `source/HKFootIKData.cpp` | 6 (class `HKFootIKData`: the settings for placing the feet of a character on the ground) | all match |
| headers of these three | 24 more inline functions | all match |
| `source/RagDoll.cpp` | 25 (class `RagDoll`: the physics of a character that falls: loading, finding the bones, bodies, impulses, joints, the filters of the bodies) | all match; left out: 0x006226b0 (`SetPose`, close, but some numbers are added and multiplied in the other order), 0x0061cce0, 0x0061dc50, 0x0061e080, 0x00622520, 0x006262e0 (match only with a trick), 0x00624010, 0x006253e0 (close, but not all variables stand in the right place on the stack), 0x00626b60 (no match anywhere yet), and tiny functions that are copies of others or that nobody can place |
| headers of `RagDoll.cpp` | 158 more inline functions, most of them Havok's (vectors, matrices, arrays, writing files, joints) | all match |
| `source/CharacterPhantomGlue.cpp` | 39 (class `CharacterPhantomGlue`: ties a character to its phantom, the shape with which it moves; the states on the ground, in the air, jumping and at the grapple; what its rays can hit) | all match; left out: 0x00628ca0 (`GetObjectTransform`, close, but some numbers are added and multiplied in the other order), 0x00629a00 (two loads swapped), 0x0062baa0 (moving while climbing, not close), 0x0062a1a0 (`CalculateMovement`, only matches with a trick so far), and 7 tiny functions nobody can place, listed at the top of the file |
| `source/CharacterListener.cpp` | 5 (class `CharacterListener`: passes what Havok reports about a character on to its `CharacterPhantomGlue`) | all match |
| `source/ShapeNote.cpp` | 13 (class `ShapeNote`: what the game notes down about a physics shape) | all match; left out: 0x0062de90 (returns its object, nobody can place it) |
| `source/CollisionListener.cpp` | 6 (classes `CollisionListener` and `ActivationListener`: hand on what Havok reports about contacts and about bodies that fall asleep or wake up) | all match |
| headers of these three | 82 more inline functions, most of them of the character states | all match |
| `source/UserManager.cpp` | 16 (network library: the players who are signed in on this machine; from here on the names of the files are ours) | all match; left out: 0x00630400, 0x00630c70 |
| `source/Nonce.cpp` | 1 (`Nonce::Randomize`, in a file of its own because the exe calls it where cl would inline it) | matches |
| `source/UserManagerSignIn.cpp` | 1 (`UserManager::UpdateSignIn`, in a file of its own because cl packs its locals tighter next to the functions that it calls) | matches |
| `source/NetworkManager.cpp` | 30 (class `NetworkManager`: start and end of the network library, connections, keep alive, packets) | all match; left out: 0x00631360 |
| `source/LiveLibrary.cpp` | 9 (class `LiveLibrary`: start and end of Games for Windows - LIVE) | all match |
| `source/NetLog.cpp` | 26 (class `Logger` and the categories of the log) | all match |
| `source/NetMemory.cpp` | 4 (copying, filling and comparing memory) | all match |
| `source/NotificationManager.cpp`, `source/NetList.cpp` | 22 (class `NotificationManager`: hands out the notices of LIVE; the larger functions of all lists) | all match; left out: 0x006370c0 |
| `source/GameSession.cpp` | 38 (class `GameSession`: a match at LIVE: creating, joining, starting and ending it, its players) | all match; left out: 0x00636250 |
| `source/LiveConnection.cpp`, `source/LiveConnectionUser.cpp` | 18 (class `LiveConnection`: the state of the connection to LIVE, invitations, what friends see of a player) | all match |
| `source/KeyPairs.cpp` | 25 (class `KeyPairs`: the keys of the sessions, the map that holds them, and a pair of keys in a message) | all match; left out: 0x0063a8c0 (two stack places swapped) |
| `source/NetworkAddress.cpp` | 8 (the addresses of machines as texts and in messages) | all match; left out: 0x0063ad70 (nobody can place it) |
| headers of these four files | 143 more inline functions | all match |
| `source/LocalUser.cpp` | 9 (class `LocalUser`: a player at this machine: his place, his name and what LIVE is told about him) | all match |
| `source/DyconetMessages.cpp` | 5 (signing up the 21 kinds of messages and 4 kinds of changes between the machines of a session, and reading and writing the large ones). In the exe this is the first part of the source file of `DyconetConnection`, the name of the file is ours | all match; left out: about 300 functions of `DyconetConnection` and its helpers in the same range, they belong to the next files |
| headers of `LocalUser.cpp` and `DyconetMessages.cpp` | 479 more inline functions, most of them of the messages (`DyconetMessages.h`, `ReplicationMessages.h`), the changes (`NetTransaction.h`) and their templates | all match; left out: 0x004d4cd0 (the exe calls where cl inlines), 0x0063cf20, 0x0063cf40 (nobody can place them) |
| `source/Receiver.cpp` | 20 (Adept: classes `Receiver` and `ReceiverClassData`: messages to game objects, and who listens to them) | all match; left out: 0x004f0280 (needs a line that does nothing) |
| `source/AdeptComponent.cpp` | 10 (Adept: class `Component`, receivers with settings) | all match |
| `source/ComponentModel.cpp` | 11 (Adept: class `ComponentModel`, the settings of a component) | all match |
| `source/EntityModel.cpp` | 10 (Adept: class `EntityModel`, the settings of an object) | all match |
| `source/AdeptWorldModel.cpp` | 10 (Adept: class `WorldModel`, the settings of a world without the physics) | all match |
| `source/EntityClassData.cpp`, `EntityModelClassData.cpp`, `ComponentModelClassData.cpp`, `ComponentClassData.cpp`, `EntityProperty.cpp` | 12 (Adept: what the game knows at run time about these classes; five files, because the functions call each other where cl would inline them) | all match |
| `source/AICoreObject.cpp` | 12 (Adept: base class of the AI, the messages to the AI and their 29 kinds) | all match |
| `source/AIInterface.cpp` | 8 (Adept: objects that the AI has to know) | all match |
| `source/Filter.cpp` | 20 (Adept: base classes of the filters, one for each type of value) | all match |
| `source/FilterSet.cpp` | 8 (Adept: a list of filters) | all match |
| `source/AdeptDifficulty.cpp` | 16 (Adept: the settings of a level of difficulty) | all match |
| `source/Watchdog.cpp` | 7 (Adept: the threads that watch whether the game still works) | all match; left out: 0x004eebe0 (needs a line that does nothing) |
| `source/TeamId.cpp` | 22 (the numbers of the teams, and the table that says how two teams stand to each other) | all match |
| `source/DisplayString.cpp` | 11 (texts that the player sees, stored in a hidden form) | all match |
| `source/DisplayStringTable.cpp` | 12 (Connect: class `DisplayStringTable`, the texts of one file) | all match |
| `source/DisplayStringManager.cpp` | 11 (Adept: class `DisplayStringManager`, which loads the tables of texts) | all match |
| `source/AdeptNetwork.cpp` | 20 (Adept: class `Network`, between the game and the network library) | all match |
| `source/BackgroundTasks.cpp` | 13 (Adept: the tasks that run beside the game loop) | all match |
| `source/AdeptPlayer.cpp` | 41 (Adept: class `Player`) | all match |
| `source/DropZone.cpp` | 7 (Adept: class `DropZone`, where a team comes into the level) | all match |
| `source/Team.cpp` | 17 (Adept: class `Team`: players, colors, name and score) | all match |
| `source/FollowRotation.cpp` | 9 (a rotation that follows another one) | all match |
| `source/FollowPoint.cpp` | 9 (a point that follows another one) | all match |
| `source/RedirectionTable.cpp` | 8, 2 inline copies | all match |
| `source/PoseTree.cpp` | 20 (`FasaAnim`: the poses that are mixed to the pose of a character) | all match; left out: 0x004ba8b0 |
| `source/CachableAnim.cpp` | 9 (class `FasaAnim::CachableAnim`: loads and saves animations) | all match; left out: 0x004bbde0 |
| `source/AnimPlayer.cpp` | 6 (plays the clips of one animation) | all match; left out: 0x004c7090 (SamplePose, not tried) |
| `source/NodeHandle.cpp` | 4 (class `NodeHandle`, the number of an object) | all match; left out: 0x0048e420 |
| `source/NodePool.cpp` | 2 (class `NodePool`, the table that turns handles into objects) | all match |
| `source/Node.cpp` | 16 (class `Node`, base of all objects with a handle; creating objects from a file) | all match; left out: 0x0046dc70 |
| `source/ClassTable.cpp` | 3, and 38 inline ones (table of all classes by group and number) | all match |
| `source/ClassData.cpp` | 8 (class `ClassData`, what the game knows about a class) | all match |
| `source/ObjectSystem.cpp` | 7 (start and stop of the object system, names of the class groups) | all match |
| `source/NodeReference.cpp` | 2 (class `NodeReference`; its destructor 0x00402cf0 is in `NodeReferenceRelease.h` now) | all match |
| `source/Cachable.cpp` | 14, and 57 inline ones (class `Cachable`, objects from files that are shared) | all match; left out: 0x0049c630 |
| `source/Clock.cpp` | 9 (classes `Generic::Clock` and `Generic::FrameClock`) | all match |
| `source/LoaderThread.cpp` | 7 (classes `IO::LoaderThread` and `IO::LoaderRequestQueue`) | all match |
| `source/FolderListing.cpp` | 6 (files and folders that fit a pattern) | all match |
| `source/SrComponentModel.cpp` | 9 (sr: class `sr::ComponentModel`, the settings of a part of a game object) | all match; left out: the empty 0x007e6570. |
| `source/EquipmentModel.cpp` | 9 (sr: what the settings of magic and tech have in common) | all match; left out: the empty 0x007e49a0. |
| `source/TechModel.cpp` | 9 (sr: the settings of a tech) | all match; left out: the empty 0x007e4490. |
| `source/MagicModel.cpp` | 9 (sr: the settings of a magic) | all match; left out: the empty 0x007e3b90 and five copies of IO::Read and IO::Write whose type cannot be seen (0x007e3e40-0x007e3ed2). |
| `source/AmmoModel.cpp` | 9 (sr: the settings of ammunition) | all match; left out: the empty 0x007dd190. |
| `source/AntiMagicTechModel.cpp` | 8 (sr: the anti-magic generator) | all match; left out: the empty 0x007de2c0. |
| `source/HologramModel.cpp` | 9 (sr: the hologram) | all match; left out: the empty 0x007de5b0. |
| `source/GustModel.cpp` | 8 (sr: the magic Gust) | all match; left out: the empty 0x007df310. |
| `source/StrangleModel.cpp` | 9 (sr: the magic Strangle) | all match; left out: the empty 0x007dfe00. |
| `source/TreeOfLifeModel.cpp` | 9 (sr: the magic Tree of Life) | all match; left out: the empty 0x007e0270. |
| `source/HearingModel.cpp` | 8 (sr: the enhanced hearing) | all match; left out: the empty 0x007e0540. |
| `source/ZoomModel.cpp` | 7 (sr: the zoom) | all match; left out: the empty 0x007e1280. |
| `source/GliderModel.cpp` | 9 (sr: the glider) | all match; left out: the empty 0x007e1c30. |
| `source/GeckoModel.cpp` | 9 (sr: the gecko tech) | all match; left out: the empty 0x007e2950. |
| `source/MinionModel.cpp` | 9 (sr: the magic that summons a minion) | all match; left out: the empty 0x007e36f0. |
| `source/ElementalCamera.cpp`, `ElementalCameraState.cpp`, `ElementalCanvas.cpp`, `ElementalRoot.cpp` | 76 (cameras, their settings, the picture of a camera in a render target, the uppermost element) | all match; left out: 0x00540ac0, 0x00542480, 0x0053e3a0, 0x0053f4b0 |
| `source/ElementalRenderTargets.cpp`, `ElementalConfig.cpp`, `ElementalLibrary.cpp` | 45, 26, 18 (the pictures that the game draws into, the settings from global.config, starting and stopping the graphics library) | all match; left out: 0x0053da00, 0x0053db40 (type not known) |
| `source/EventModel.cpp`, `Specification.cpp`, `EffectElement.cpp` | 22, 16, 27 (PixelStorm: settings of an effect, the lists of layers, what is drawn of an effect) | all match; left out: 0x006c0e20, 0x006c1240, 0x006c1570, 0x006c2000 |
| `source/ElementalProjection.h` | 6 (matrices for the lens) | all match |
| `source/ElementalChunkyPrimitive.cpp`, `ElementalTextPrimitive.cpp` | 33 (shapes made of pieces, texts with the signs of buttons) | all match; left out: 0x00574800, 0x00568af0 |
| `source/Emitter.cpp` | 8 (PixelStorm: base class of what makes particles; makes them and hands them to the physics) | all match; left out: the empty 0x006dfec0 |
| `source/Singleton.cpp` | 13 (PixelStorm: one particle) | all match; left out: the empty 0x006dc250 |
| `source/Trail.cpp` | 13 (PixelStorm: particles along the way of the effect) | all match; left out: the empty 0x006db290 |
| `source/Beam.cpp` | 11 (PixelStorm: particles between the effect and its target) | all match; left out: the empty 0x006dad40 |
| `source/EmitterCube.cpp` | 13 (PixelStorm: particles that start in a box) | all match; left out: the empty 0x006dc690 |
| `source/Fountain.cpp` | 12 (PixelStorm: particles that start in an ellipsoid) | all match; left out: the empty 0x006de230 and 0x006de760 (`StartParticle`, close) |
| `source/DebrisEmitter.cpp` | 9 (PixelStorm: pieces that start at the points of a list) | all match; left out: the empty 0x006dd570 |
| `source/Explosion.cpp` | 13 (PixelStorm: particles that start in a ball) | all match; left out: the empty 0x006df110 |
| `source/HighCapacityEmitter.cpp` | 6 (PixelStorm: base class of the emitters for many simple particles) | all match; left out: the empty 0x006e5f10 |
| `source/ReflexesModel.cpp` | 10 (sr: settings of the enhanced reflexes) | all match; left out: the empty 0x007dd630 and the constructor 0x007dd850 |
| `source/ResurrectionModel.cpp` | 10 (sr: settings of the magic Resurrection) | all match; left out: the empty 0x007de930 and a copy of IO::Read for a type of four bytes (0x007de960). |
| `source/GhostModel.cpp` | 9 (sr: settings of the magic Smoke) | all match; left out: the empty 0x007df550. |
| `source/VisionModel.cpp` | 13 (sr: settings of the enhanced vision) | all match; left out: the empty 0x007e0800. |
| `source/SmartlinkModel.cpp` | 9 (sr: settings of the smartlink) | all match; left out: the empty 0x007e14a0. |
| `source/GrappleModel.cpp` | 8 (sr: settings of the grappling hook) | all match; left out: the empty 0x007e2160. |
| `source/TeleportModel.cpp` | 13 (sr: settings of the magic Teleport) | all match; left out: the empty 0x007e2cc0. |
| `source/ForcePhenomenaModel.cpp` | 9 (sr: settings of an area that pushes) | all match; left out: the empty 0x007e4e30. |
| `source/TransferPhenomenaModel.cpp` | 9 (sr: settings of an area that passes damage back) | all match; left out: the empty 0x007e57d0. |
| `source/PhenomenaModel.cpp` | 9 (sr: settings of what all areas have in common) | all match; left out: the empty 0x007e5d30. |
| `source/DeviceModel.cpp` | 9 (sr: settings of a device of the map) | all match; left out: the empty 0x007e6960. |
| `source/ObjectModel.cpp` | 11 (sr: settings of anything that can be seen and touched; the names of the bones) | all match; left out: 0x007f41f0 (the number of a bone name; it does not match yet), the empty 0x007f4100, 0x007f4170 (the hash of a SharedString) and small functions that nobody calls (0x007f4650, 0x007f4680). |
| `source/DebrisMeshModel.cpp` | 9 (sr: settings of a broken piece) | all match; left out: the empty 0x007f4f70 and 0x007f4fd0, which returns its argument. |
| `source/StaticMeshModel.cpp` | 10 (sr: settings of a fixed piece of scenery) | all match; left out: the empty 0x007f51e0 and 0x007f5220, which returns its argument. |
| `source/SimpleMeshModel.cpp` | 10 (sr: settings of a mesh) | all match; left out: the empty 0x007f5510 and 0x007f55b0, which returns its argument. |
| `source/Action_BindingMenu.cpp` | 18 (script action `sr::Action_BindingMenu`: allows or forbids the selection wheel, with which a player chooses magic and tech), with the inline functions of its header | all match |
| `source/Action_BuyMenu.cpp` | 18 (script action `sr::Action_BuyMenu`: opens or closes the buy screen of a player, or allows and forbids goods on it), with the inline functions of its header | all match |
| `source/Action_Training.cpp` | 26 (script action `sr::Action_Training`: makes training bots behave in a given way or go to a place), with the inline functions of its header | all match |
| `source/Action_Threat.cpp` | 16 (script action `sr::Action_Threat`: tells AI characters whom to fight and whom to leave alone), with the inline functions of its header | all match |
| `source/Action_Tech.cpp` | 16 (script action `sr::Action_Tech`: switches a tech of a character on or off, or puts it on a quick slot), with the inline functions of its header | all match |
| `source/Action_Magic.cpp` | 16 (script action `sr::Action_Magic`: makes a character use a magic or stop it, or puts it on a quick slot), with the inline functions of its header | all match; left out: 0x00826500 |
| `source/Action_Vocalization.cpp` | 16 (script action `sr::Action_Vocalization`: makes a character say a line), with the inline functions of its header | all match |
| `source/Action_File.cpp` | 20 (script action `sr::Action_File`: had to do with files. It does nothing in the finished game; its settings are still loaded and saved), with the inline functions of its header | all match |
| `source/Action_Device.cpp` | 12 (script action `sr::Action_Device`: brings a device, such as a door or a lift, into one of its two end states), with the inline functions of its header | all match; left out: 0x0082c8b0 |
| `source/Action_Control.cpp` | 18 (script action `sr::Action_Control`: allows or blocks one kind of action for the character of a player), with the inline functions of its header | all match |
| `source/Condition_BindingMenu.cpp` | 15 (script condition `sr::Condition_BindingMenu`: the selection wheel of a player is open with a certain choice, or closed), with the inline functions of its header | all match |
| `source/Condition_BuyMenu.cpp` | 15 (script condition `sr::Condition_BuyMenu`: the buy screen of a player is open on a certain page, or closed), with the inline functions of its header | all match |
| `source/Condition_Sound.cpp` | 16 (script condition `sr::Condition_Sound`: a sound that a script has started is over), with the inline functions of its header | all match |
| `source/Condition_GameType.cpp` | 10 (script condition `sr::Condition_GameType`: the present game is in a certain state, such as the time for buying), with the inline functions of its header | all match |
| `source/Condition_Device.cpp` | 10 (script condition `sr::Condition_Device`: a device, such as a door or a lift, is in one of its two end states), with the inline functions of its header | all match |
| `source/Condition_Player.cpp` | 16 (script condition `sr::Condition_Player`: something about the character of a player, so far only whether it is in the air), with the inline functions of its header | all match |
| `source/Condition_Weapon.cpp` | 20 (script condition `sr::Condition_Weapon`: a player has a certain weapon), with the inline functions of its header | all match |
| `source/Condition_Equipment.cpp` | 16 (script condition `sr::Condition_Equipment`: a player has a certain magic or tech, has it on a quick slot, or has used it), with the inline functions of its header | all match |
| `source/Condition_Control.cpp` | 12 (script condition `sr::Condition_Control`: a player has used a certain control), with the inline functions of its header | all match |
| `source/EffectRandom.cpp` | 4 (random numbers of the particle effects) | all match; left out: 0x006e60f0, the copy of `time` from the C library |
| `source/HighCapacityEmitterCube.cpp` | 10 (PixelStorm: many simple particles that start in a box) | all match; left out: the empty 0x006e5370 |
| `source/HighCapacityEmitterSphere.cpp` | 10 (PixelStorm: many simple particles that start between two balls) | all match; left out: the empty 0x006e4570 |
| `source/HighCapacityEmitterPointList.cpp` | 10 (PixelStorm: many simple particles that start at the points of a list) | all match; left out: the empty 0x006e20b0 |
| `source/HighCapacityEmitterBone.cpp` | 10 + 1 (PixelStorm: many simple particles that start along bones) | all match; left out: the empty 0x006e2f40, 0x006e3140, 0x006e3550 |
| `source/HighCapacityEmitterRibbon.cpp` | 10 (PixelStorm: a ribbon behind the effect) | all match; left out: the empty 0x006e1af0 |
| `source/HighCapacityEmitterRibbonBone.cpp` | 10 + 1 (PixelStorm: a ribbon between two joints) | all match; left out: the empty 0x006e0810 and seven small functions that it uses |
| `source/Component.cpp` | 19 and 3 copies of list functions (PixelStorm::Component: drawing, start and end of the particles of one emitter) | all match; left out: 0x006ac3c0, 0x006ac4f0, 0x006ac770, 0x006add80, 0x006ae9b0, 0x006af7e0 |
| `source/EffectEvent.cpp` | 53 and 2 copies of list functions (PixelStorm::Event: a running effect with its element, sound, decal and camera shake) | all match; left out: 0x006a9ed0 |
| `source/Layer.cpp` | 8 (PixelStorm: base class of the layers of an effect) | all match; left out: the empty 0x006b9dd0 |
| `source/BakedModule.cpp` | 10 (PixelStorm: base class of the layers that take a prepared resource) | all match; left out: 0x006b9290 (GetReferenceByName), the empty 0x006b9050 |
| `source/HighCapacityRenderer.cpp` | 11 (PixelStorm: draws many simple particles) | all match; left out: the empty 0x006b5980 and copies of small header functions, 0x006b59e0, 0x006b59f0, 0x006b5d70 |
| `source/AI.cpp` | 71 (class `gaia::AI`, the base of everything that thinks) and 144 inline functions in its header | all match; left out: 0x005cac20, 0x005c6410, 0x005c7e50, 0x005c7fe0 |
| `source/MoverAI.cpp`, `MoverAIThreats.cpp` | 105 (class `MoverAI`: an AI that moves a character, sees, hears and remembers opponents) and inline functions in the headers | all match; left out: 0x005c0020, 0x005c0d30, 0x005c16f0, 0x005c2290, 0x005c3480, 0x005c3e50, 0x005c4a50, 0x005c4e00, 0x005c5400 |
| `source/MissCineCoreAI.cpp` | 13 (class `MissCineCoreAI`: what the AI of missions and cinemas has in common: timers and variables) | all match; left out: 0x005b9640 |
| `source/ScriptTimer.cpp`, `ScriptVariable.cpp` | 13 (timers and numbers of the scripts) | all match |
| `source/State_Migrate.cpp` | 15 (AI behaviour: goes to another area) and inline functions | all match; left out: 0x00599c00 |
| `source/Encounter.cpp` | 24 (class `Encounter`: a fight with its platoons) | all match |
| `source/EncounterList.cpp` | 6 (class `EncounterList`: a file with encounters) | all match; left out: 0x0059a9f0 |
| `source/Platoon.cpp` | 29 (class `Platoon`: a group of squads) | all match |
| `source/Squad.cpp` | 39 (class `Squad`: a group of characters; creates them and holds their places) | all match; left out: 0x005a4160, 0x005a7e00 |
| `source/MovePoint.cpp` | 6 (class `MovePoint`: a place that a squad uses) | all match |
| `source/AreaOfOperation.cpp` | 18 (class `AreaOfOperation`: a named area made of boxes) | all match |
| `source/AreaOpFile.cpp` | 7 (class `AreaOpFile`: a file with areas) | all match |
| `source/GameTypeMapReference.cpp` | 9 (which maps belong to a kind of match) | all match |
| `source/AdeptCinema.cpp` | 18 (Adept: class `Cinema`, a scene that plays by itself) | all match |
| `source/AdeptMission.cpp` | 21 (Adept: class `Mission`: drop zones, cinemas and scripts of a level) | all match |
| `source/AdeptGameType.cpp` | 68 (Adept: class `GameType`, the rules of a match; also the box around a turned box) | all match |
| `source/AdeptGameTypeRounds.cpp` | 68 (Adept: class `GameTypeRounds`, a match in rounds with its states) | all match |
| `source/Entity.cpp` | 82 (Adept: class `Entity`, everything that stands in a level) | all match |
| `source/Application.cpp` | 50 (Adept: class `Application`: states of the program, pause, saved game, tasks) | all match |
| `source/ElementalDrawBucket.cpp`, `ElementalStyle.cpp` | the drawing steps and their sorting, the class Style and the drawing with the passes of a shader | all match; left out: 0x005640f0 |
| `source/ElementalMode.cpp`, `ElementalVertexDeclaration.cpp`, `ElementalBaseTexture.cpp` | the shaders of a way of drawing, the list of all shaders, the values of a corner point, textures with a small and a full version | all match; left out: 0x005617c0 |
| `source/ReadThread.cpp`, `CachableRequest.cpp` | the thread that reads files with its orders, the request for a file whose object goes into the cache | all match |
| `source/AnimStateEngine.cpp` | changes between the animation states of a character | all match; left out: 0x004b15d0, 0x004b17a0 |
| `source/AnimState.cpp` | classes `AnimState`, `AnimHolderState`, `AnimTransition`, `AnimAction`; most of it without optimization, see [SPECIAL_CASES.md](../docs/SPECIAL_CASES.md) | all match; left out: 0x004a49c0 |
| `source/AnimLimitedSpeedBlender.cpp` | a blender that plays a clip when it goes over to a faster animation; half of it without optimization | all match |
| `source/NodeLite.cpp` | 11 (class `NodeLite`: small objects that a file can hold) | all match |
| `source/BlenderNodeBase.cpp` | 11 (class `Anim::BlenderNodeBase`) | all match |
| `source/AnimHolder.cpp` | 46 (classes `Anim::AnimHolder`, `AnimSpeedHolder`, `AnimTimeHolder`: one animation) | all match |
| `source/AnimTransitionData.cpp` | 7 (class `Anim::AnimTransitionData`) | all match |
| `source/DampenedAnimHolder.cpp` | 10 (class `Anim::DampenedAnimHolder`) | all match |
| `source/PoseHolder.cpp` | 11 (class `Anim::PoseHolder`) | all match |
| `source/AnimTransHolderState.cpp` | 6 (class `Anim::AnimTransHolderState`) | all match |
| `source/AnimAimPoseHolderState.cpp` | 10 (class `Anim::AnimAimPoseHolderState`) | all match |
| `source/AnimAimPoseHolder.cpp` | 12 (class `Anim::AnimAimPoseHolder`) | all match |
| `source/AnimMultiHolder.cpp` | 36 (class `Anim::AnimMultiHolder` and its slots: one of several by chance) | all match; left out: 0x004a2ee0 |
| `source/AnimBlender.cpp` | 53 (classes `Anim::AnimBlender`, `1D`, `2D`, `3D` and their slots) | all match |
| `source/AnimSpeedBlender.cpp` | 35 (class `Anim::AnimSpeedBlender` and its slots: walking and running) | all match; left out: 0x004af130 (needs a line without effect) |
| `source/DyconetConnection.cpp` | 66 (class `DyconetConnection`: the connection to the other machines of a match or a party: joining, leaving, the clock of the session, handing messages to the right place, who passes voices on). In the exe all `Dyconet*.cpp` files are one large file, the names of the files are ours | all match; left out: 0x00641d70 (two registers the other way round) |
| `source/DyconetMembership.cpp` | 20 (what the authority does for the others: places, joining, leaving, boots, the best next authority, the changes that others ask for) | all match; left out: 0x0064a9e0 |
| `source/DyconetBandwidth.cpp` | 5 (how much the authority sends, and the test of it) | all match; left out: 0x0064b600, 0x0064f5d0 |
| `source/DyconetMigration.cpp` | 9 (the authority changes to another machine) | all match |
| `source/DyconetUpdate.cpp` | 1 (`Update`, 6,181 bytes: what the connection does each time) | matches |
| `source/DyconetHive.cpp` | 34 (hands messages to the connection they are for, list of the connections, lists of changes) | all match; left out: 0x00646030 (order of two instructions) |
| `source/PortAddress.cpp` | 7 (addresses of machines as IP address and port, as texts and in messages) | all match |
| `source/QosManager.cpp` | 43 (tests the connection to the hosts of matches that were found) | all match |
| `source/LiveAdvertisedGame.cpp` | 6 (a match that a search has found; left out: 0x00656750) | all match |
| `source/GameSearch.cpp` | 38 (searches for matches at LIVE and for those of friends; left out: 0x00653820) | all match |
| `source/GameSearchLists.cpp` | 18 (list functions of the search) | all match |
| `source/NetLock.cpp` | 5 (the lock of the network library) | all match |
| `source/Bitstream.cpp` | 63 (a message as a row of bits) | all match |
| `source/NetRandom.cpp` | 3 (random numbers of the network library) | all match |
| `source/NetString.cpp` | 14 (the text of the network library; left out: 0x0065eaf0) | all match |
| `source/BandwidthTester.cpp` | 13 (tests how much each machine can send; 8 small functions left out, listed in the notes) | all match |
| `source/PCInput.cpp` | 66 (controllers, keyboard and mouse of the PC version) | all match |
| `source/KeyNames.cpp` | 7 (names of the keys in the language of the keyboard) | all match |
| `source/Hive.cpp` | 20 (sends the changes of the common state to all machines) | all match |
| `source/DyconetHiveState.cpp` | 45 (the common state of a session: machines, players, common values) | all match |
| `source/DyconetClient.cpp` | 23 (one machine of a session; left out: 0x0065c120) | all match |
| `source/User.cpp` | 13 (a player of a session and the messages about him) | all match |
| `source/Messenger.cpp` | 6 (messages that stand alone in a packet) | all match |
| `source/UserStorage.cpp` | 8 (the files of a user at LIVE; left out: 0x0065ff70) | all match |
| `source/MachineStorage.cpp` | 14 (what the game remembers about each computer of a user) | all match |
| `source/BandwidthHistory.cpp` | 12 (how much this computer could send in earlier matches) | all match |
| `source/HostingHistory.cpp` | 7 (how well this user has hosted earlier matches) | all match |
| `source/RegistryKey.cpp` | 23 (the registry of Windows) | all match |
| `source/PCWindow.cpp` | 73 (the window, the mouse pointer and the monitors; left out: 0x006738d0) | all match |
| `source/PCSystem.cpp` | 14 (installer, Media Center, the games list of Windows) | all match |
| `source/RollingAverage.cpp` | 10 (sums and averages over the last seconds; left out: 0x0066a0a0) | all match |
| `source/Sprocket.cpp` | 49 (packets and the sockets with their thread) | all match |
| `source/Trunk.cpp` | 8 (bundles the connections of one socket; left out: 0x00667280) | all match |
| `source/LiveTask.cpp` | 12 (requests to LIVE that run in the background) | all match |
| `source/QosListener.cpp` | 5 (answers machines that test the connection) | all match |
| `source/NetTime.cpp` | 6 (times and dates of the network) | all match |
| headers of the network library | 245 more inline functions, 152 of them of the messages (`Bitstream.h`) | all match; left out: 0x0062faa0, 0x0062fab0, 0x0062fb70, 0x00631700 (nobody can place them), 0x0062fb20 (second copy of `PrintInto`) |
| `source/Stream.cpp` | 35 (classes `IO::Stream` and `IO::DynamicStream`: bytes, single bits, packed numbers, lines of text) | all match; left out: 0x0048fe10 |
| `source/File.cpp` | 40 (class `IO::File`, paths and folders, checking files out from Source Depot and SourceSafe) | all match; left out: 0x0048d200 (two registers swapped here, it matches in `matched/`) |
| `source/BufferedFile.cpp` | 11 (class `IO::BufferedFile`) | all match |
| `source/ClientUser.cpp` | 26 (class `IO::ClientUser`: answers and questions of Source Depot) | all match |
| `source/Thread.cpp` | 9 (class `Generic::Thread`) | all match |
| headers of these five files | 58 more inline functions | all match |
| `source/Pixy.cpp` | 11 (PixelStorm: base class of the small objects that describe an effect) | all match |
| `source/PixyClassData.cpp` | 1 (PixelStorm: destructor of their class entry) | all match |
| `source/Curve.cpp` | 6 (PixelStorm: base class of the curves) | all match |
| `source/RandomCurve.cpp` | 20 (PixelStorm: random and two-value curve) | all match |
| `source/ConstantCurve.cpp` | 10 (PixelStorm: constant curve) | all match |
| `source/SplineCurve.cpp` | 10 (PixelStorm: cubic curve) | all match |
| `source/KeyedCurve.cpp` | 14 (PixelStorm: curve of line segments) | all match |
| `source/Function.cpp` | 10 (PixelStorm: up to four curves added or multiplied) | all match |
| `source/ColorFunction.cpp` | 11 (PixelStorm: colour over time) | all match |
| `source/Module.cpp` | 6 (PixelStorm: base class of the parts of an effect) | all match |
| `source/Physics.cpp` | 10 (PixelStorm: base class of the ways particles move) | all match |
| `source/Drift.cpp` | 9 (PixelStorm: along the velocity) | all match |
| `source/Drag.cpp` | 9 (PixelStorm: slowed down by the air) | all match |
| `source/Accelerated.cpp` | 9 (PixelStorm: speeding up) | all match |
| `source/Offset.cpp` | 9 (PixelStorm: on a line through the start) | all match |
| `source/Wiggler.cpp` | 9 (PixelStorm: trembling) | all match |
| `source/Ballistic.cpp` | 9 (PixelStorm: speeding up and drag together) | all match |
| `source/Collider.cpp` | 10 (PixelStorm: hits walls, leaves decals) | all match |
| `source/Seeker.cpp` | 9 (PixelStorm: flies to the target) | all match |
| `source/Image.cpp` | 9 (PixelStorm: moved by the colours of a picture) | all match |
| `source/Flocking.cpp` | 9 (PixelStorm: moves like a swarm) | all match |
| headers of the PixelStorm files | 34 more inline functions | all match |
| `source/ElementalElement.cpp`, `ElementalChild.cpp`, `ElementalInstance.cpp`, `ElementalGroup.cpp`, `ElementalList.cpp` | 69 (namespace `Elemental`, the graphics library: things in the world, their places, parents, children and visibility) | all match; left out: 0x005446d0, 0x00544ce0, 0x00565c60 |
| `source/ElementalAtom.cpp`, `ElementalAtomList.cpp`, `ElementalLOD.cpp`, `ElementalPrimitive.cpp` | 42 (what can be drawn: the base, lists, versions for distances, single shapes with a material) | all match; left out: 0x00571ab0, 0x00577a00 |
| `source/ElementalIndexedPrimitive.cpp`, `ElementalPatchPrimitive.cpp`, `ElementalProgressiveIndexedPrimitive.cpp`, `ElementalSortedPrimitive.cpp`, `ElementalFramePrimitive.cpp`, `ElementalScrollFramePrimitive.cpp` | 65 (the kinds of shapes) | all match; left out: 0x005750d0, 0x00576b20, 0x00576f10 |
| `source/State_nullLower.cpp` | 8 (an AI behaviour that does nothing, for the lower body) and 1 inline function in its header | all match |
| `source/State_nullUpper.cpp` | 8 (an AI behaviour that does nothing, for the upper body) and 1 inline function in its header | all match |
| `source/Action_Encounter.cpp` | 16 (script action: orders to an encounter) and 7 inline functions in its header | all match |
| `source/Action_Migrate.cpp` | 13 (script action: moves AI groups to another group) and 3 inline functions in its header | all match |
| `source/Action_Alignment.cpp` | 9 (script action: how teams stand to each other) and 11 inline functions in its header | all match |
| `source/Action_Console.cpp` | 9 (script action: a console command) and 3 inline functions in its header | all match |
| `source/Action_AI.cpp` | 9 (script action: orders to the AI) and 7 inline functions in its header | all match |
| `source/Action_Misc.cpp` | 9 (script action: several small orders) and 7 inline functions in its header | all match |
| `source/Action_Delay.cpp` | 13 (script action: waits for a time or a condition) and 9 inline functions in its header | all match |
| `source/Action_Counter.cpp` | 9 (script action: changes a number) and 7 inline functions in its header | all match |
| `source/Action_Trigger.cpp` | 9 (script action: switches a trigger) and 2 inline functions in its header | all match |
| `source/Action_Timer.cpp` | 9 (script action: starts and stops a timer) and 7 inline functions in its header | all match |
| `source/Condition_Exist.cpp` | 9 (script condition: objects exist) and 2 inline functions in its header | all match |
| `source/Condition_Threat.cpp` | 9 (script condition: the AI has noticed an opponent) and 6 inline functions in its header | all match |
| `source/Condition_Counter.cpp` | 12 (script condition: compares two numbers) and 6 inline functions in its header | all match |
| `source/Condition_IsNear.cpp` | 13 (script condition: objects are near each other) and 18 inline functions in its header | all match |
| `source/Condition_OnScreen.cpp` | 16 (script condition: objects are in view) and 17 inline functions in its header | all match; left out: 0x005af4c0 (matches only with vector types of its own) |
| `source/Condition_IsWithin.cpp` | 13 (script condition: objects are in an area) and 18 inline functions in its header | all match |
| `source/Action.cpp` | 14 (class `Action`, the base of all script actions) and 9 inline functions in its header | all match |
| `source/Condition.cpp` | 13 (class `Condition`, the base of all script conditions) and 10 inline functions in its header | all match |
| `source/CinemaTrigger.cpp` | 12 (class `CinemaTrigger`: actions at fixed times) and 12 inline functions in its header | all match |
| `source/Trigger.cpp` | 40 (classes `Trigger` and `TriggerList`: conditions and the actions that follow) and 15 inline functions in its header | all match; left out: 0x005b6890 (`TriggerList::MoveTo`: takes nodes out of an `ObjectList` while walking) |
| `source/State.cpp` | 14 (class `State`, the base of all AI behaviours) and 12 inline functions in its header | all match |
| `source/AdeptMission.h` | 2 inline functions | all match |
| `source/TestNode.cpp` | 8 (sr: a class for tests) | all match; left out: the empty 0x007dbc70 |
| `source/MaterialForce.cpp` | 9 (sr: how strongly a push acts on materials) | all match; left out: the empty 0x007f5b80 |
| `source/ProjectedParticleSystem.cpp` | 9 (sr: particles that are drawn onto the ground) | all match; left out: the empty 0x007db950 |
| `source/ProjectedParticleSystemInstance.cpp` | 18 (sr: the running copy of them, with a camera of its own) and 1 inline | all match; left out: the empty 0x007f5fc0 and 0x007f6000 (returns its argument) |
| `source/EmitterPlacement.cpp` | 9 (sr: what the file of a level says about an effect) | all match; left out: the empty 0x007f6a30 |
| `source/SrEmitter.cpp` | 14 (sr: plays an effect at a place again and again) | all match; left out: the empty 0x007f6ef0 |
| `source/SegmentEvent.cpp` | 8 (sr: the beams that an effect shoots) | all match; left out: the empty 0x007f7560 and `ShootBeam` (0x007f76b0, needs sr::srWorld) |
| `source/Segment.cpp` | 8 (sr: how a beam looks) | all match; left out: the empty 0x007f8840 |
| `source/SrEventObject.cpp` | 8 (sr: an object that an effect throws out) | all match; left out: the empty 0x007fe000 |
| `source/DialogSite.cpp` | 8 (sr: a place that a character speaks from) | all match; left out: the empty 0x007ffe60 and four copies of reading and writing 4 bytes |
| `source/SegmentSet.cpp` | 21 (sr: beams that look the same, drawn in one go) | all match; left out: the empty 0x00885cc0 and `Reset` (0x00886960, one instruction differs) |
| `source/SegmentManager.cpp` | 12 (sr: all beams, sorted by material) | all match; left out: the empty 0x00886fb0 and `Add` (0x008874a0, close only with a trick) |
| `source/PersonDescription.cpp` | 8 (sr: what a character looks like) | all match |
| `source/Achievements.cpp` | 9 (sr: the goals of the achievements) | all match; left out: the empty 0x008c88d0 and 0x008c9140 (enough players?, needs tricks) |
| `source/MotionVariant.cpp` | 9 (sr: random variations of a movement) | all match |
| `source/MotionVariantData.cpp` | 9 (sr: the same for one part of it) | all match |
| `source/MaterialDamage.cpp` | 12, 7 inline copies | all match; left out: the empty 0x008ef290 |
| headers of these | `EmitterPlacement.h` 6, `MotionVariant.h` 4 (one more in the .cpp), `PersonDescription.h` 4, `Achievements.h` 1, `SegmentSet.h` 2 inline functions | all match |
| `source/AdeptEntityManager.cpp` | 33 (class `Adept::EntityManager`, the base of `sr::ObjectManager`: all objects, their steps, the orders for new ones) | all match |
| `source/OrderForm.cpp` | 12 (`Adept::OrderForm`, `OrderFormWithPlacement`: orders for new objects) | all match |
| `source/BlockPool.cpp` | 7 (memory for many objects of one size) | all match |
| `source/ChannelData.cpp` | 14 (class `FasaAnim::ChannelData`: the pose of a skeleton) | all match |
| `source/Rig.cpp` | 9 (class `FasaAnim::Rig`: a skeleton, and the pose memory of the thread) | all match |
| `source/GaiaGameType.cpp` | 40 (class `gaiaGameType`: the base of the game modes) and 60 inline functions | all match |
| `source/GaiaMission.cpp` | 23 (class `gaiaMission`: a level with its triggers, squads and cinemas) and 82 inline functions | all match; left out: 0x0058ff50 (`Load`, 99.7%) |
| `source/GaiaCinema.cpp` | 14 (class `gaiaCinema`) and 2 inline functions | all match; left out: 0x0058bb00 (`IsFinished`, 93.1%) |
| `source/AdeptWorld.cpp` | 31 (class `Adept::World`) and 15 inline functions | all match; left out: 0x004f2e80 (`CreatePlacedObject`, 96.8%) |
| `source/ComponentPlacement.cpp` | 9 (class `ComponentPlacement`) | all match |
| `source/LocatorObject.cpp` | 7 (class `LocatorObject`) | all match |
| `source/GaiaWorldModel.cpp` | 8 (class `gaiaWorldModel`) | all match |
| `source/GaiaWorld.cpp` | 19 (class `gaiaWorld`) and 1 inline function | all match |
| `source/GaiaMapProperties.cpp` | 16 (map properties and the measures `AIMapSettings` of the AI map) | all match |
| `source/AIMapData.cpp` | 50 (class `AIMap_Data`: the AI map of a level as it is in the files) and 24 inline functions | all match; left out: 0x005954d0 (`AddArea`), 0x005956c0 (`AddCoverRating`) |
| `source/AdeptShellData.cpp` | 7 (class `AdeptShellData`, the base of `sr::ShellData`) | all match |
| `source/WorldAI.cpp` | 26 (class `WorldAI`: the AI object above all others) and 13 inline functions | all match |
| `source/AIMovement.cpp` | 10 (class `AIMovement`: the way of an AI character along a path) and 4 inline functions | all match; left out: the constructor 0x005f0830 and the functions 0x005f0440-0x005f07b0, 0x005f09c0-0x005f2800, see AIMovement.h |
| `source/VTVModel.cpp` | 9 (class `sr::VTVModel`: the settings of a kind of VTV) | all match |
| `source/ProjectileModel.cpp` | 8 (class `sr::ProjectileModel`: the settings of a kind of projectile) | all match |
| `source/WeaponModel.cpp` | 8 (class `sr::WeaponModel`: the settings of a kind of weapon) and 1 inline function | all match |
| `source/SrBipedModel.cpp` | 7 (class `sr::srBipedModel`: a `BipedModel` without settings of its own) and 1 inline function | all match |
| `source/BipedModel.cpp` | 9 (class `sr::BipedModel`: the settings of a kind of character) and 142 copies of container functions | all match |
| `source/Action_Player.cpp` | 9 (script action `sr::Action_Player`: gives players and characters tech, magic and weapons or takes them, and changes switches of the profile) and 7 inline functions | all match; left out: 0x00825b40 |
| `source/Condition_Effect.cpp` | 8 (script condition `sr::Condition_Effect`: an effect that a script started under a name is over) and 16 inline functions | all match; left out: 0x0089b630 |
| `source/Action_HUD.cpp` | 13 (script action `sr::Action_HUD`: shows and hides parts of the HUD, shows texts and pictures, adds markers to the world) and 20 inline functions, 7 more in `SrHud.h` | all match |
| `source/Action_Effect.cpp` | 13 (script action `sr::Action_Effect`: starts and stops effects, switches emitters) and 36 inline functions | all match |
| `source/Action_Sound.cpp` | 11 (script action `sr::Action_Sound`: starts sounds and stops the ones that have a name) and 46 inline functions | all match; left out: 0x0082c230 |
| `source/Action_Animation.cpp` | 12 (script action `sr::Action_Animation`: plays animations) and 11 inline functions | all match; left out: 0x0082d860 |
| `source/Action_Camera.cpp` | 8 (script action `sr::Action_Camera`: moves the camera of a cut scene) and 7 inline functions | all match; left out: 0x0082e570 |
| `source/Action_Light.cpp` | 9 (script action `sr::Action_Light`: switches a light or changes its color) and 7 inline functions | all match |
| `source/Action_Model.cpp` | 14 (script action `sr::Action_Model`: moves, kills and removes objects) and 9 inline functions | all match; left out: 0x00830280, 0x00830730, 0x008308c0 |
| `source/OutboundFragmentQueue.cpp` | 13 (pieces of messages that wait for a packet) | all match |
| `source/FragmentSerializer.cpp` | 7 (how the pieces stand in a packet) | all match |
| `source/InboundFragmentQueue.cpp` | 9 (puts the pieces together again) | all match |
| `source/MessagePipe.cpp` | 18 (messages that arrive for sure and in order) | all match |
| `source/DataPipes.cpp` | 10 (game data and voice, which can get lost) | all match |
| `source/Checksum.cpp` | 1 | all match |
| `source/PacketWindow.cpp` | 2 (which packets have arrived) | all match |
| `source/MachineName.cpp` | 3 | all match |
| `source/MachineNameTable.cpp` | 8 (names of machines for the statistics) | all match |
| `source/Conduit.cpp` | 22 (the connection to one machine; left out: 0x0066df20) | all match |
| `source/MessageCollection.cpp` | 13 (the kinds of messages with their numbers) | all match |
| `source/StatisticsWriter.cpp` | 12 (results of a match for LIVE) | all match |
| `source/EngineStart.cpp` | 5 (starts the basic parts and the thread that reads files) | all match |
| `source/ShadowrunNetServices.cpp` | 6 (memory, console and log for the network library) | all match |
| `source/SrAI.cpp` | 53 (class `srAI`: the AI of a character of Shadowrun: magic, tech, minions, moods, threats) | all match; not complete: about half of 0x0076ebb0-0x0077a8e0, the rest is listed in `matched/scratch/game_srai/notes.md` |
| `source/State_AMGrenade.cpp`, `State_Grenade.cpp` | 20 (AI behaviour: runs from an anti-magic or a normal grenade) | all match |
| `source/State_Calm.cpp`, `State_Combat.cpp` | 21 (AI behaviour: the base states in peace and in a fight) | all match; left out: 0x008372a0 |
| `source/State_Surprise.cpp` | 13 (AI behaviour: a short stop when an enemy appears) | all match |
| `source/State_MoveTo.cpp` | 15 (AI behaviour: goes to a place) | all match; left out: 0x008040d0 |
| `source/State_Patrol.cpp` | 14 (AI behaviour: walks the route of its squad) | all match |
| `source/State_Pursuit.cpp` | 13 (AI behaviour: follows an enemy) | all match; left out: 0x00841f60, 0x00842080 |
| `source/State_Minion.cpp`, `State_Hologram.cpp` | 31 (AI behaviour of summoned minions and of holograms) | all match; left out: 0x008005d0, 0x00800950, 0x008011f0 |
| `source/Bot_Combat.cpp`, `Bot_Glider.cpp`, `Bot_Ghost.cpp`, `Bot_Gust.cpp`, `Bot_Hologram.cpp`, `Bot_Minion.cpp` | 62 (what bots do with weapon, glider and magic) | all match |
| `source/Bot_Team.cpp` | 14 (a bot holds a place for its team) | all match; left out: 0x008155d0 |
| `source/SrObject.cpp` | 92 (class `sr::Object`: the base of all things in the game), 5 inline copies | all match; left out: 0x008debe0, 0x008e00d0, 0x008e4880, 0x008e53c0, 0x008e5f90, 0x008e7400, 0x008e7790 |
| `source/SrDevice.cpp` | 14 (class `sr::Device`: things that can be switched on) | all match |
| `source/SrDebrisMesh.cpp`, `SrSimpleMesh.cpp`, `SrStaticMesh.cpp` | 12, 15 and 12, 2 inline copies | all match; left out: 0x008e8610, 0x008e8bd0 |
| `source/SrObjectManager.cpp` | 26 (class `sr::ObjectManager`: the list of all objects) | all match; left out: 0x00723650 |
| `source/ObjectAnimStateEngine.cpp` | 22 (the animation states of an object) | all match |
| `source/SrVTV.cpp`, `SrVTVGlue.cpp` | 11 and 21 (classes `sr::VTV` and `sr::VTVGlue`: a vehicle and its body) | all match; left out: 0x007f9570, 0x007f97d0 |
| `source/SrProjectile.cpp` | 58 (class `sr::Projectile`: rockets, grenades, thrown weapons) | all match; left out: 0x008d09d0, 0x008d1820, 0x008d3b90, 0x008d4590, 0x008d58b0 |
| `source/OrderFormAI.cpp`, `OrderFormEffect.cpp`, `OrderFormObject.cpp`, `OrderFormProjectile.cpp` | 5, 9, 5 and 9 (the orders for these kinds of objects) | all match; left out: 0x008de670 |
| `source/Damage.cpp` | 13 and 22 inline functions, 3 more in `LineSegment.h` | all match; left out: 0x008ee680 |
| `source/FacialExpression.cpp` | 16 (classes `sr::FacialExpression`, `sr::BipedFacialExpression`) and 69 inline functions | all match |
| `source/SrGameTypeMasterEntry.cpp` | 9 (class `sr::srGameTypeMasterEntry`: a mode in the list of modes) | all match |
| `source/BipedRecord.cpp` | 8 (class `sr::BipedRecord`: a recorded walk) | all match |
| `source/CameraPath.cpp` | 12 (class `sr::CameraPath`: a camera moved by an animation) and 9 inline functions | all match; left out: 0x008b2ef0, 0x008b3080, 0x008b3370 |
| `source/AnimCurve.cpp` | 6 (curves with slopes) | all match |
| `source/Interpolator.cpp` | 6 inline functions | all match |
| `source/CameraShot.cpp` | 26 (class `sr::CameraShot`: one shot of a cut scene) and 5 inline functions | all match; left out: 0x00979dd0 |
| `source/PlayerAchievements.cpp` | 18 (class `sr::PlayerAchievements`) and 6 inline functions | all match; left out: 0x00977c90 |
| `source/SrBuyMenu.cpp` | 15 (class `sr::BuyMenu`: prices) and 13 inline functions | all match |
| `source/SrWorldModel.cpp` | 8 (class `sr::srWorldModel`) | all match |
| `source/ObeyCommand.cpp` | 121 (`sr::ObeyCommand` and its 11 kinds: orders of mission scripts to characters) and 13 inline functions | all match |
| `source/ObeyCommandList.cpp` | 10 (a list of such orders) and 70 inline functions | all match |
| `source/SrEvent.cpp` | 25 (class `sr::srEvent`: a running effect of Shadowrun) and 17 inline functions | all match; left out: 0x007fa350, 0x007faf10, 0x007fb320, 0x007fb920, 0x007fbef0, 0x007fca00, 0x007fd0e0 |
| `source/OrderFormSrEvent.cpp` | 5 (class `sr::OrderFormsrEvent` and three functions that start an effect) and 1 inline function | all match; left out: 0x007fbef0 |
| `source/State_Fire.cpp`, `Bot_Fire.cpp` | 52 (AI behaviour: shooting) | all match; left out: 0x0081aeb0 |
| `source/State_Wander.cpp`, `State_Search.cpp`, `State_Investigate.cpp`, `State_Guard.cpp` | 68 (AI behaviour: walking about, searching, looking after a noise, guarding) | all match; left out: 0x00842a90, 0x00836a70 |
| `source/State_Melee.cpp`, `Bot_Melee.cpp`, `State_Berserk.cpp`, `State_Close.cpp` | 50 (AI behaviour: fighting hand to hand and running after the target) | all match; left out: 0x00807790, 0x00822a00, 0x0083ef60, 0x0083f080 |
| `source/State_MoveToUncover.cpp`, `Bot_MoveToUncover.cpp`, `Bot_MoveToFire.cpp`, `State_TakeCover.cpp`, `State_Evade.cpp` | 75 (AI behaviour: ways to a place to shoot from, to cover and out of danger) | all match; left out: 0x0080e630, 0x0080e9f0, 0x0080dd80, 0x00841670, 0x008201b0 |
| `source/Bot_Grenade.cpp`, `Bot_AMGrenade.cpp`, `Bot_SmartLink.cpp`, `State_Aim.cpp`, `Bot_Aim.cpp` | 60 (AI behaviour: grenades, SmartLink, aiming) | all match; left out: 0x008199c0, 0x00802990, 0x00810cc0, 0x00810fc0 |
| `source/MatchState.cpp` | 7 (the state of a match in one piece, for a machine that joins later) | all match |
| `source/GameState.cpp` | 7 (the state of a match that all machines share) | all match |
| `source/GameClient.cpp` | 25 (one machine of the match) | all match |
| `source/GameUser.cpp` | 17 (one player of the match) | all match |
| `source/PartyState.cpp` | 7 (what the machines of a party share) | all match |
| `source/PartyClient.cpp` | 10 (one machine of the party) | all match |
| `source/PartyUser.cpp` | 9 (one player of the party) | all match |
| `source/GamePreferences.cpp` | 5 (which matches a player would like) | all match |
| `source/FoundGames.cpp` | 14 (matches found in the local network) | all match |
| `source/AdvertisedGame.cpp` | 10 (a match made known in the local network) | all match |
| `source/WrapperMessage.cpp` | 3 (how messages of the game travel) | all match |
| `source/PCNetworkManager.cpp` | 38 (the network of the game on the PC; left out: 0x0067db50) | all match |
| `source/NetworkStream.cpp` | 16 (vectors, matrices, texts in messages) | all match |
| `source/MirroredSession.cpp` | 5 (the own copy of the LIVE session) | all match |
| `source/GameConnection.cpp` | 66 (the connection of a match; left out: 0x00682830, 0x006851c0, 0x00685a70 and the votes) | all match |
| `source/SrGameType.cpp` | 333 (class `sr::srGameType`: the rules that all modes share, rounds, money, buying, bots) | all match; left out: see notes, 27 large ones |
| `source/SrGameTypeRaceData.cpp`, `SrGameTypeSound.cpp` | 10 and 9 (what a mode says about a race; a sound of a mode) | all match |
| `source/SrGameTypeDeathMatch.cpp`, `SrGameTypeExtraction.cpp`, `SrGameTypeCTF.cpp` | 34, 37 and 39 (the three modes with their artifact) | all match; left out: 0x007634d0, 0x00765180, 0x00768100 (need the HUD), 0x007697e0 (93.3 %) |
| `source/SrPlayer.cpp` | 2 more | all match |
| `source/SrLocalUser.cpp` | 8 (class `sr::SrLocalUser` and the names of the properties at LIVE) | all match |
| `source/SrMission.cpp`, `SrMissionDeathMatch.cpp`, `SrMissionExtraction.cpp`, `SrMissionCTF.cpp` | 14, 8, 12 and 12 (the maps of the modes) | all match; left out: 0x008b69c0 |
| `source/SrWorld.cpp` | 24 (class `sr::srWorld`) | all match |
| `source/SrBiped.cpp` | 100 (class `sr::Biped`, the character: the small functions, what it carries, markers in the body, effects on it) | all match; left out: see the next two lines |
| `source/SrBipedMove.cpp` | 18 (class `sr::Biped`: moving, looking, jumping, crouching, falling, the flashlight) | all match; left out: 0x007ad770, 0x007adf50, 0x007ae6e0, 0x007ad6c0, 0x007aec50, 0x007bacb0, 0x007b6a20, 0x007b97d0 and those not tried yet |
| `source/SrBipedMagic.cpp` | 151 (class `sr::Biped`: essence, tech, magic, hard skin; also two functions of `sr::BipedStep`) | all match; left out: 0x007b5850, 0x007d46b0, 0x007d5c10, 0x007d7db0 and those not tried yet |
| `source/SrWeapon.cpp` | 99 (class `sr::Weapon`: the small functions, start and end, reload, sounds, values for the display) | all match; left out: 0x0088f550, 0x00891640, 0x0088a1f0, 0x0088aaf0, 0x0088c460, 0x0088d7f0, 0x00896190, 0x00889d20 |
| `source/SrWeaponCarry.cpp` | 10 (class `sr::Weapon`: into the hand, away, onto the ground) | all match |
| `source/SrWeaponStep.cpp` | 1 (class `sr::Weapon`: what happens in every step) | matches |
| `source/SrWeaponFire.cpp` | 10 (class `sr::Weapon`: shooting and striking) | all match; left out: 0x00897f20, 0x008935f0, 0x00897a00 |
| `source/SrWeaponAim.cpp` | 3 (class `sr::Weapon`: zoom and aim) | all match |
| `source/SrOrderFormWeapon.cpp` | 4 (class `sr::OrderFormWeapon`: the order for a new weapon) | all match |
| `source/SrComponent.cpp` | 9 (class `sr::Component`: the base of what a character can do) | all match |
| `source/Equipment.cpp` | 10 (class `sr::Equipment`: the base of magic, tech and ammunition) | all match; left out: small 0x00881320, 0x00881500-0x0088158a, 0x00881540, 0x00881660 |
| `source/Tech.cpp`, `Tech.h` | 41 (class `sr::Tech`: the base of all tech) | all match; left out: small 0x00880270 |
| `source/Magic.cpp`, `Magic.h` | 65 (class `sr::Magic`: the base of all magic) | all match; left out: 0x0087d8a0, 0x0087de90, 0x0087e980 and parts of its list of listeners |
| `source/Phenomena.cpp`, `Phenomena.h` | 88 (class `sr::Phenomena`: an area around an object that acts on others) | all match; left out: 0x00884ba0 and small pieces of its map |
| `source/ForcePhenomena.cpp`, `TransferPhenomena.cpp` | 9 and 9 (areas that push, and areas that hurt, heal or take essence) | all match |
| `source/Ammo.cpp` | 38 (class `sr::Ammo`: the ammunition of a weapon) | all match; left out: 0x008632d0 |
| `source/Reflexes.cpp`, `AntiMagicTech.cpp`, `Hologram.cpp` | 12, 9 and 22 (three techs) | all match; left out: 0x008642e0, 0x008647d0 |
| `source/Gust.cpp`, `Ghost.cpp` | 12 and 19 (two magics) | all match |
| `source/Hearing.cpp`, `Zoom.cpp`, `Glider.cpp`, `Gecko.cpp` | 9, 8, 14 and 9 (four techs) | all match |
| `source/State_Obey.cpp` | 18 (AI behaviour: obeys the orders of a script) | all match; left out: - |
| `source/State_Tree.cpp` | 19 (AI behaviour: goes to a Tree of Life) | all match; left out: Update 0x0083d570 |
| `source/State_Strangle.cpp` | 13 (AI behaviour: leaves the strangling crystals) | all match; left out: - |
| `source/State_Cover.cpp` | 18 (AI behaviour: stays behind cover) | all match; left out: Update 0x00801d40 |
| `source/State_Look.cpp` | 15 (AI behaviour: looks around) | all match; left out: 0x00805170, Update 0x00805560 |
| `source/State_Charge.cpp` | 18 (AI behaviour: runs at the target) | all match; left out: GetDesire 0x0083fe40, Update 0x00840480 |
| `source/State_Panic.cpp` | 21 (AI behaviour: runs away in panic) | all match; left out: Update 0x00821950 |
| `source/State_MoveToFire.cpp` | 97 (AI behaviour: goes to a firing place) | all match; left out: Update 0x0083ae30, template copies |
| `source/Bot_Weapon.cpp` | 18 (AI behaviour: takes a weapon from the ground) | all match; left out: Update 0x00814d10, OnNoPath 0x00814f90 |
| `source/Bot_Search.cpp` | 19 (AI behaviour: searches a lost target) | all match |
| `source/Bot_Strangle.cpp` | 13 (AI behaviour: uses Strangle) | all match; left out: 0x00807980 |
| `source/Bot_Ammo.cpp` | 18 (AI behaviour: fetches ammunition) | all match; left out: Update 0x008163f0 |
| `source/Bot_Heal.cpp` | 18 (AI behaviour: goes to be healed) | all match; left out: OnNoPath 0x00809b10, Update 0x0080a480 |
| `source/Bot_Guard.cpp` | 19 (AI behaviour: guards a place) | all match; left out: Update 0x0080d030 |
| `source/Bot_Close.cpp` | 17 (AI behaviour: goes close to the target) | all match; left out: StartMove 0x0080bb90, Update 0x0080bdd0 |
| `source/Bot_Tree.cpp` | 19 (AI behaviour: uses Tree of Life) | all match; left out: Update 0x008089b0 |
| `source/Bot_Flag.cpp` | 18 (AI behaviour: the artifact) | all match; left out: OnNoPath 0x008137d0, StartMove 0x008139f0, Update 0x00813f20 |
| `source/Bot_Resurrection.cpp` | 17 (AI behaviour: brings back the dead) | all match; left out: OnNoPath 0x008167c0, StartMove 0x00817110, Update 0x00817570 |
| `source/Bot_TakeCover.cpp` | 19 (AI behaviour: goes behind cover) | all match; left out: Update 0x008101b0 |
| `source/DeviceBinding.cpp` | 37 (which key, button or stick does what; the binding classes of DirectX) | all match |
| `source/ControllerProfile.cpp` | 46 (class `sr::ControllerProfile`: turns keys, mouse and sticks into the actions of a player) | all match |
| `source/SightCaster.cpp` | 18 (what the player looks at) | all match |
| `source/PlayerProfile.cpp` | 68 (class `sr::PlayerProfile`: the settings and numbers of one player) | all match; left out: 0x00740de0, 0x00741750, 0x007418c0, 0x00741e10, 0x00742c90 |
| `source/PlayerProfiles.cpp` | 53 (the profiles at this machine: load, save, volumes, controls) | all match; left out: 0x00738230 |
| `source/SrConfig.cpp` | 66 (class `sr::srConfig`: the file with the settings of the game) | all match |
| `source/VideoSettings.cpp` | 126 (the settings of the screen, 91 of them copies of `std::vector` and `std::sort`) | all match; left out: 0x006f4e00, 0x006f7490 |
| `source/DirectXRasterizer.cpp` | 35 (class `DirectX::Rasterizer`, the base of everything that draws with Direct3D: start and end of a picture, states, buffers, drawing) | all match; left out: 0x00534900 and 0x00535130 (match only with volatile members of `LookupMap`), 0x005354b0 and 0x00535460 (not written) |
| `source/DirectXTextures.cpp` | 23 (textures, surfaces and render targets of the rasterizer) | all match; left out: 0x00535a00, 0x005357c0 |
| `source/DirectXIndexBuffer.cpp` | 13 (index buffers, fixed and filled anew while drawing) | all match |
| `source/DirectXVertexBuffer.cpp` | 19 (vertex buffers, fixed and filled anew while drawing) | all match |
| `source/DirectXShaders.cpp` | 33 (vertex shaders, pixel shaders, vertex formats and effects of the rasterizer) | all match |
| `source/DirectXEffect.cpp` | 21 (class `DirectX::Effect` and what describes its parts) | all match |
| `source/AdeptBSPTree.cpp` | 9 (Adept: class `BSPTree`, a tree of planes that divides space) and 11 template copies or inline functions | all match |
| `source/AdeptBSPQuery.cpp` | 7 (classes `BSPRayQuery`, `BSPBallQuery`, `BSPBoxQuery`: a ray, a ball or a box goes through the tree that divides a map) | all match |
| `source/OrientedBox.cpp` | 7 (turned boxes and planes: distances, does it contain a point, which axis separates two boxes) | all match |
| `source/PortalPlace.cpp` | 7 (the openings of a sector and the planes through their sides; reading and writing a list of numbers) | all match |
| `source/ViewVolume.cpp` | 4 (class `ViewVolume`: what can be seen of a sector) | all match; left out: TestBall 0x004fe1f0 |
| `source/AdeptSector.cpp` | 14 (class `Sector`) | all match; left out: 0x00502230, 0x00503620 |
| `source/GeometryCopies.cpp` | 6 (calculations that nobody calls) | all match |
| `source/GraphicsCopies.cpp` | 4 (the same for models and rooms) and 4 arrays | all match |
| `source/AdeptDecalTriangles.cpp` | 3 (the triangles that a decal is laid onto) | all match |
| `source/AdeptBipedElement.cpp` | 19 (Adept: class `BipedElement`, the body of a character with its own textures) and 13 template copies or inline functions | all match |
| `source/AdeptBoneMath.cpp` | 4 (matrices and rotations of joints, constructor of `ShapeStatistics`) | all match; left out: 0x00513f80, 0x00514130 |
| `source/AdeptChoppedElement.cpp` | 11 (Adept: class `ChoppedElement`, a mesh cut into pieces) and 5 template copies or inline functions | all match |
| `source/AdeptDecal.cpp` | 10 (Adept: class `Decal`, the settings of a kind of decal; `Color::Pack`) and 5 template copies or inline functions | all match |
| `source/AdeptDecalClip.cpp` | 1 (the function that cuts the triangles of a decal) | all match |
| `source/AdeptDecalManager.cpp` | 15 (Adept: class `DecalManager`) and 4 template copies or inline functions | all match; left out: 0x00507630, 0x00507960, 0x00508340 |
| `source/AdeptDecalSet.cpp` | 18 (Adept: class `DecalSet`, all decals of one kind as one mesh) and 5 template copies or inline functions | all match |
| `source/AdeptJointElement.cpp` | 28 (Adept: class `JointElement`, a joint of a skeleton) | all match |
| `source/AdeptPortal.cpp` | 5 (Adept: class `Portal`, an opening between two sectors) | all match |
| `source/AdeptRootJointElement.cpp` | 24 (Adept: class `RootJointElement`, a skeleton with its skin) and 20 template copies or inline functions | all match; left out: 0x00514380, 0x00515360, 0x005156a0, 0x00515b20, 0x00516020 |
| `source/AdeptShape.cpp` | 22 (Adept: class `Shape`, meshes with children) and 2 template copies or inline functions | all match; left out: 0x00519860 |
| `source/AdeptSourceElement.cpp` | 6 (Adept: class `SourceElement`, an element that is loaded from its own file) | all match |
| `source/AdeptWeaponElement.cpp` | 16 (Adept: class `WeaponElement`) and 7 template copies or inline functions | all match |
| `source/DecalListCode.h` | 125 template copies (the functions of `DecalList`; included only by the file that needs them) | all match |
| `source/DirectXVertexFormat.cpp` | 2 (DirectX: class `VertexFormat`) and 8 template copies or inline functions | all match |
| `source/ElementalTexture.cpp`, `source/ElementalCubeTexture.cpp` | 11 and 11 (Elemental: the flat texture and the cube of six textures from a file) | all match |
| `source/ElementalTonemapControl.cpp`, `source/ElementalTonemapEvent.cpp` | 26 + 1 and 9 (Elemental: the settings of brightness, bloom and colours of the picture, the mixer that goes from one to the other, and the event that starts it) | all match; left out: 0x0056ba30, 0x00569740 |
| `source/ElementalSectorMarkerLight.cpp` | 9 (Elemental: a light that belongs to a sector) | all match |
| `source/ElementalLightShaft.cpp`, `source/ElementalLightShaftElement.cpp`, `source/ElementalLightShaftPrimitive.cpp` | 9, 12 and 13 (Elemental: the visible shaft of a light: its file, its place in the world and what draws it) | all match; left out: 0x0056e4c0 |
| `source/Renderer.cpp` | 23 + 24 (PixelStorm: base class of all that draws particles) | all match; left out: 0x006d8bf0, 0x006d8f70 |
| `source/PointRenderer.cpp`, `ShardRenderer.cpp`, `BillboardRenderer.cpp`, `CardRenderer.cpp`, `ProjectionRenderer.cpp`, `LightRenderer.cpp`, `GlowRenderer.cpp`, `AreaGlowRenderer.cpp` | 6, 9, 10, 9, 9, 10, 8, 8 (PixelStorm: particles as points, triangles, pictures, pictures thrown on the world, lights and glows that fade when something is in the way) | all match |
| `source/ShapeRenderer.cpp`, `source/ClusterRenderer.cpp` | 15 and 9 (PixelStorm: particles that are shapes from a file, and particles that are effects of their own) | all match; left out: 0x006caae0 |
| `source/TubeRenderer.cpp`, `HexTubeRenderer.cpp`, `PentaTubeRenderer.cpp`, `SquareTubeRenderer.cpp`, `TriTubeRenderer.cpp`, `RibbonRenderer.cpp`, `RibbonCrossRenderer.cpp` | 10, 7, 5, 6, 6, 6, 6 (PixelStorm: tubes with 6, 5, 4 and 3 sides and ribbons along the particles of a trail) | all match; left out: 0x006cdf00 |
| `source/ProjectionComponent.cpp`, `LightComponent.cpp`, `ShapeComponent.cpp`, `ClusterComponent.cpp`, `TubeComponent.cpp` | 9, 8, 10, 8, 9 (PixelStorm: the running particles of these renderers) | all match; left out: 0x006c4650 and 0x006c4c40 (ClusterComponent), 0x006c6b60 (TubeComponent) |
| `source/ParticleRotation.cpp`, `source/DirectionFrame.cpp` | 1 and 1 (PixelStorm: a frame that looks along a direction, in files of their own because the exe calls them) | all match |
| `source/AIMapProperties.cpp`, `AIRoomPop.cpp`, `AIRoomData.cpp` | 38 (settings, contents and rooms of the AI map) | all match; left out: 0x00521270, 0x00524580 |
| `source/Population.cpp`, `Hell.cpp`, `CellBlock.cpp` | 47 (saved objects of a level, the cell for things outside, a rectangle of cells) | all match; left out: 0x00525b30 |
| `source/AdeptSite.cpp` | 35 (Site, EventSite, ScalarSite, IKSite: places on a model) | all match; left out: 0x00528510 |
| `source/FData.cpp`, `FDataAggregate.cpp` | 84 (files in several languages, the sound banks; 63 copies of `std::vector`) | all match |
| `source/DirectXErrors.cpp`, `DirectXVertexLayout.cpp`, `DirectXSoundBuffer.cpp`, `DirectXEar.cpp`, `DirectXSound.cpp`, `DirectXState.cpp` | 182 (error texts, vertex formats, the unused sound classes, start and end; 141 copies of the three maps) | all match; left out: 0x00535130, 0x00534900 |
| `source/ElementalRasterizer.cpp` | 11 (class `RasterizerElemental`: passes, standard textures) | all match; left out: the empty 0x0057eab0, 0x0057eac0 |
| `source/RasterizerPC9.cpp` | 23 (class `PC::RasterizerPC9`: the Direct3D 9 device of the game) | all match; left out: 0x00678260, 0x00678280, 0x00678290 (tiny, nobody can place them) |
| `source/NullRasterizer.cpp` | 3, and 76 empty ones in the header (class `PC::NullRasterizer`: draws nothing) | all match |
| `source/ElementalShader.cpp` | 20 (class `Elemental::Shader`: loading, techniques, parameters) | all match; ambiguous copies left out |
| `source/ShaderDescription.cpp` | 14 (what a shader needs: parameters, textures, passes) and 12 copies of the lists | all match; left out: 0x00580480 |
| `source/ElementalConstantTable.cpp` | 12 (class `ConstantTable`: names and numbers of shader parameters) | all match; left out: the constructor 0x0057d6a0 (as 0x00534900) |
| `source/ElementalVolumeTexture.cpp` | 11 (class `VolumeTexture`) | all match |
| `source/ElementalLight.cpp` | 68 (class `Elemental::Light`: color, falloff, flickering, masks, loading) | all match; left out: 0x0054bab0, 0x0054b710 (do not match) |
| `source/ElementalParameter.cpp` | 15 (class `Parameter`: size, place and hand-over of a value for a shader) | all match; left out: 0x0057f5f0, 0x0057f610, 0x0057f7a0, 0x0057f7e0, 0x0057f800, 0x0057f820 (nobody calls them, type not known) |
| `source/ElementalDrawCommand.cpp` | 3 (class `DrawCommand`: its values for the shader) | all match |
| `source/ShaderMatrix.cpp` | 1 (product of a place and a matrix) | matches |
| `source/PlaceAndTurn.cpp` | 1 (a place and a turn as a matrix, nobody calls it) | matches |
| `source/ElementalPointMemoryUsers.h` | - (one global of the start of the renderer) | |
| `source/ElementalParameterScope.cpp` | 68 (groups of values for the shaders) and 4 template copies or inline functions | all match; left out: 0x005530a0, 0x00554020, 0x00554760 |
| `source/ElementalSnapshot.cpp` | 39 (class `Snapshot`: the store for one frame) and 61 template copies or inline functions | all match |
| `source/ElementalPointMemory.cpp` | 3 (shared memory for corner points) and 49 template copies or inline functions | all match |
| `source/ElementalShaderBall.cpp` | 20 (class `ShaderBall`: a material) and 10 template copies or inline functions | all match |
| `source/ElementalEnvMap.cpp` | 12 (class `EnvMap`: pictures of the surroundings for reflections) | all match |
| `source/PartyConnection.cpp` | 42 (class `PCNetwork::PartyConnection`: the connection of the party) | all match; left out: 0x00699150 (Update), 0x00695a60, 0x0068dea0, 0x00697ed0, 0x00690930 (not written) |
| `source/PartyConnectionMove.cpp` | 11 (class `PCNetwork::PartyConnection`: a party goes to a game or to another party) | all match; left out: RequestDestination 0x00691400, HandleJoinResponse 0x00694c30, CreatePhase 0x00692da0 |
| `source/PartyConnectionMembers.cpp` | 5 (class `PCNetwork::PartyConnection`: its players and their messages) | all match; left out: ListMembers 0x00697ed0, Update 0x00699150 |
| `source/PartyTransactions.cpp` | 3 (changes to the state of a party that all machines make) | all match |
| `source/GameUserTransactions.cpp` | 2 (changes to the team and skill of a player) | all match |
| `source/GameTeamBalance.cpp` | 15 (class `PCNetwork::GameConnection`: which team a player gets, and the balance between the teams), 1 inline copies | all match; left out: CountTeams 0x00684770 |
| `source/GameConnectionJoin.cpp` | 2 (class `PCNetwork::GameConnection`: parties that join a game) | all match; left out: UpdateVote 0x0068bc90 (SendVote 0x00682d90 belongs to GameConnectionChecks.cpp) |
| `source/PCNetworkManagerJoin.cpp` | 4 (class `PCNetwork::PCNetworkManager`: joining a game or a party) | all match |
| `source/AdeptVoiceManager.cpp` | 27 (class `Adept::VoiceManager`: voice chat, who hears whom, muted players; the two maps come whole from the std::map declarations), 171 inline copies | all match; left out: ReceiveVoice 0x004d5f90, SendVoice 0x004d8d80 |
| `source/AdeptSectorMap.cpp` | 12 (class `Adept::SectorMap`: which sectors can be seen through the portals), 31 inline copies | all match; left out: FindCell 0x004d15f0, Array<ViewVolume>::Resize 0x004d1ef0 |
| `source/AdeptClasses.cpp` | 2 (signs up all classes of the engine part Adept and takes them back) | all match |
| `source/AdeptRenderThread.cpp` | 3 (class `Adept::RenderThread`: the thread that draws), 3 inline copies | all match |
| `source/GameConnectionChecks.cpp` | 8 (`GameConnection`: which changes are allowed, who may take a match over, counting votes) | all match; left out: 0x0068bc90 (end of a vote, not written) |
| `source/HudRenderer.cpp`, `HudDrawItem.h` | 88 (sr: collects what the panels of the HUD draw and draws it in the other thread) | all match; left out: 0x006f7cc0, 0x006f7ed0, 0x006fa3c0, 0x006fa850. |
| `source/HUDBitmap.cpp` | 38 and 5 library copies | all match |
| `source/HUDWindow.cpp` | 176 (sr: the HUD of one player with fonts, icons, colors and texts) and 95 library copies | all match; left out: 0x0078e2d0 (Draw), 0x0078ae90-0x0078aef0 |
| `source/HUDElement.cpp` | 23 (sr: the base of all panels) | all match; left out: 0x0079d140 (GetPlaceInside). |
| `source/HUDElementList.cpp`, `source/HUDWindowList.cpp` | 18 (sr: the files of one panel or window for the different screens) | all match |
| `source/HUDNavPoint.cpp` | 90 (sr: the markers in the world) | all match; left out: 0x008fe360 (DrawNames), 0x008feca0 (DrawMarker). |
| `source/HUDSinglePlayer.cpp` | 16 (sr: the line with hints) | all match |
| `source/XUIResource.cpp` | 13 (sr: the names of the files of the menus) | all match |
| `source/SrBipedGlue.cpp` | 52 (class `sr::BipedGlue`: the physics of a character: contacts, slopes, climbing, pushes, save) | all match; left out: 0x008ca730 |
| `source/SrBipedHits.cpp` | 9 (class `sr::Biped`: damage, health, bleeding out) | all match |
| `source/SrBipedSparks.cpp` | 6 (class `sr::Biped`: sparks and lights on the body) | all match |
| `source/SrBipedLook.cpp` | 5 (class `sr::Biped`: how he is drawn, the cell where he is) | all match |
| `source/SrBipedSteps.cpp` | 11 (class `sr::Biped`: speeds, climbing, where he can stand) | all match; left out: 0x007bb910, 0x007d75c0 |
| `source/SrBipedKind.cpp` | 9 (class `sr::srBiped`) | all match |
| `source/ReloadComboHolder.cpp` | 20 (class `sr::ReloadComboHolder`: the animations of a reload) | all match |
| `source/MeleeComboHolder.cpp` | 29 (classes `sr::MeleeComboHolder` and `sr::ComboSlot`: the animations of strikes) | all match |
| `source/OrderFormMeleeDamage.cpp` | 4 (class `sr::OrderFormMeleeDamage`: the order for a strike) | all match |
| `source/ReplyControlEntry.cpp` | 71 (rules for one possible reply to a spoken line) | all match; left out: empty 0x008abda0, 4-byte stream Read/Write copies |
| `source/ReplyControl.cpp` | 128 (table of reply control entries) | all match; left out: empty 0x008abe20, 5-byte identity helpers 0x008abfe0, 0x008ac030 |
| `source/DialogueControlEntry.cpp` | 71 (rules for one dialogue line) | all match; left out: empty 0x008ad090, 4-byte stream Read/Write copies |
| `source/DialogueControl.cpp` | 71 (table of dialogue control entries and text tables) | all match; left out: empty 0x008ad130 |
| `source/VocalizationTable.cpp` | 150 (table of 246 voice vocalizations with sounds, texts, colors, and timings) | all match; left out: empty functions, 4-byte stream copies, 5-byte identity helpers, 0x008ae7c0, Vocalization ??_G 0x008ae860, non-scalar vector copies |
| `source/Teleport.cpp`, `Teleport.h` | 21 (class `sr::Teleport`: the magic that jumps ahead) | all match |
| `source/Vision.cpp`, `Vision.h` | 70 (class `sr::Vision`: the tech that shows characters through walls), 51 of them copies of containers | all match |
| `source/Smartlink.cpp`, `Smartlink.h` | 20 (class `sr::Smartlink`: the tech that shows where the weapon points) | all match; left out: 0x008733d0, 0x00873cf0 |
| `source/SmartlinkPrimitive.cpp`, `SmartlinkElement.cpp`, `SmartlinkElement.h` | 15 and 14 (the drawing of its beam) | all match |
| `source/Resurrection.cpp`, `Resurrection.h` | 83 (class `sr::Resurrection`), 53 of them copies of containers | all match; left out: 0x00866120, 0x00867850, 0x00867f40 |
| `source/Strangle.cpp`, `Strangle.h` | 188 (class `sr::Strangle`), 166 of them copies of containers | all match; left out: 0x0086c630 |
| `source/TreeOfLife.cpp`, `TreeOfLife.h` | 65 (class `sr::TreeOfLife`), 41 of them copies of containers | all match; left out: 0x0086e480 |
| `source/GameStatus.cpp` | 9 (class `sr::GameStatus`: what a match tells about itself, over the network and at LIVE) | all match |
| `source/SrLiveConnection.cpp` | 2 (class `sr::SrLiveConnection`: invitations and the answers of hosts) | all match |
| `source/SrGameSearch.cpp` | 25 (the quick match, the search for matches of friends, and how the matches are rated) | all match |
| `source/XUICommands.cpp` | 77 (the orders of the menus and the two queues in which they wait; 33 of them copies of `std::deque`) | all match; left out: some copies of `std::deque` that also fit other addresses |
| `source/XUISceneManager.cpp` | 56 (class `CXUISceneManager`: starts the menus, loads and shows the screens, alerts, keyboard and mouse for the menus), 236 copies of inline functions and containers | all match |
| headers of `XUISceneManager.cpp` | the inline functions of all screens: `MenuStartScenes.h` 83, `MenuLoadingScenes.h` 31, `MenuLobbies.h` 79, `MenuPrivateMatch.h` 98, `MenuPublicMatch.h` 46, `MenuServers.h` 31, `MenuSettings.h` 97, `MenuTraining.h` 113, `MenuAlerts.h` 47, `MenuInGame.h` 50, `MenuControls.h` 48, `XuiElement.h` 24, `XuiModule.h` 17, `MenuScene.h` 9, `MenuSceneManager.h` 3, `XUIAlertCommand.h` 2 | all match |
| `source/CXUIBaseScene.cpp` | 48 (class `CXUIBaseScene`, the base of all screens, and the base classes of lists, buttons and fields; only 0x00427240-0x00428000 so far), 14 copies | all match; left out: the small copy 0x004272d0, which a later part of the file brings |
| `source/SrPCRenderThread.cpp` | 4 (class `srPCRenderThread`: makes the window and draws), 2 inline functions | all match |
| `source/SrApplicationMenus.cpp` | 64 (the functions with which the menus give an order; movies, blocked buttons, cursor, drawing of the menus) | all match |
| `source/SitAware.cpp` | 206 (situational awareness: call-out cooldowns, team HUD messages and markers, voice-chat speakers) | all match; left out: NoteCallOut 0x008b9ea0, UpdateSpeakerNames 0x008baf10, 9 unemitted container helpers |
| `source/SrGameTypeSPRaceData.cpp` | 8 (per-race look overrides for srGameTypeSP; 30 total with inlines) | all match; left out: - |
| `source/SrGameTypeSP.cpp` | 25 (game type for matches without other players; 613 total with inlines) | all match; left out: - |
| `source/SrCinema.cpp` | 15 (Shadowrun cut scenes and camera shots; 903 total with inlines) | all match; left out: LoadObjectsCallback 0x008b07b0, Start 0x008b0b20, Update 0x008b1580, End 0x008b1700, ~srCinema 0x008b2900 |
| `source/SrAIEntity.cpp` | 18 (link between the AI and its character) | all match; left out: Vf03 0x00953200, SendCommands 0x00953900, ReadCharacter 0x009553e0, template copies |
| `source/SrThreat.cpp` | 15 (what an AI knows about one enemy) | all match; left out: - |
| `source/SrAIStimulus.cpp` | 8 (what an AI notices) | all match; left out: - |
| `source/SrAIEmotion.cpp` | 5 (mood of an AI) | all match; left out: ShowMood 0x00959200 |
| `source/SrAIBlackboard.cpp` | 2 | all match; left out: - |
| `source/AIPathFollower.cpp` | 5 (path for the view of an AI) | all match; left out: - |
| `source/Bot_Purchase.cpp` | 12 (AI behaviour: buys things) | all match; left out: 0x00812040, 0x008122c0, Update 0x00812600 |
| `source/Threat.cpp` | 43 and 7 copies (how an AI judges a threat) | all match; left out: UpdateAwareness 0x005d0ec0 |
| `source/FloatRange.cpp` | 1 | matches |
| `source/SrLoadOutPref.cpp` | 176 (AI load-out preferences: weapon wishes, ability wishes and AI states) | all match; left out: LoadOutPref ctor 0x008a2560 with 0x008a20e0 and 0x008a2130, 14 small STL helper copies |
| `source/LightingEnv.cpp` | 21 (class `sr::LightingEnv`: the baked lighting of a map, its pages, places and the tree of light probes), 59 inline copies | all match; left out: tiny copies that nobody can place, 0x007a2800, 0x007a2830, 0x007a28c0-0x007a2980, 0x007a3900 |
| `source/SrLight.cpp` | 6 (class `sr::srLight`: the light of the game) | all match; left out: the empty 0x0079f480 |
| `source/SrLightManager.cpp` | 102 (class `sr::srLightManager`: lists of lights, which lights shine on an element, light shafts, pictures of projectors, pages of the baked lighting; one small function of the map sectors), 68 inline copies | all match; left out: the constructor 0x0070acf0, 0x00708ad0 (UpdateMap), 0x00701f40, 0x007066b0, 0x00709ad0, 0x00706000, 0x007060a0 (not written or no match) |
| `source/SrLightRecords.cpp` | 38 (`srLightManager`, second part: a record for each lit element, sorted by place, links between lights and elements, lines of sight, shader constants) | all match; left out: 0x007a8c50 |
| `source/HUDGameType.cpp` | 14 (sr: the clock, the points, the ammunition and the messages of a mode) and 15 inline copies | all match; left out: 0x00903c80 (DrawAreaName). |
| `source/HUDElemental.cpp` | 10 (sr: bitmaps that are only loaded and saved) and 1 inline copies | all match |
| `source/HUDResurrection.cpp` | 11 (sr: the progress of a resurrection) and 1 inline copies | all match |
| `source/HUDCinema.cpp` | 15 (sr: pictures over the whole screen that fade in, change and fade out) and 1 inline copies | all match |
| `source/HUDTextContainer.cpp` | 20 (sr: the lines with messages) and 1 inline copies | all match |
| `source/HUDHologram.cpp` | 10 (sr: the frame around the view of a hologram) and 1 inline copies | all match |
| `source/HUDVision.cpp` | 12 (sr: the marks and the flash of the vision through walls) and 3 inline copies | all match; left out: 0x00909bf0 (Draw). |
| `source/HUDHit.cpp` | 10 (sr: the direction from which a hit came) and 1 inline copies | all match |
| `source/HUDReticle.cpp` | 11 (sr: the reticle of the weapon and the name of the aimed player) and 6 inline copies | all match |
| `source/HUDHealth.cpp` | 16 (sr: the bar for health) and 2 inline copies | all match |
| `source/HUDSitAware.cpp` | 12 (sr: the four texts at the edges of the screen) and 1 inline copies | all match; left out: 0x0091c5b0 (Draw). |
| `source/HUDEssence.cpp` | 13 (sr: the points of essence) and 2 inline copies | all match |
| `source/HUDPause.cpp` | 15 (sr: the panel while the game is paused) and 20 inline copies | all match |
| `source/HUDControl.cpp` | 10 (sr: the three quick slots and the throwables) and 44 inline copies | all match |
| `source/HUDBinding.cpp` | 37 (sr: the wheel that puts magic and tech into the quick slots) and 3 inline copies | all match; left out: 0x0090f600 (DrawSegment). |
| `source/NetUpdateClasses.cpp` | 26 (registration of the classes of network updates) | all match |
| `source/NetUpdate.cpp`, `NetUpdate.h` | 87 (class `sr::NetUpdate`: base of all messages about objects of a running match) | all match |
| `source/NetUpdateSet.cpp`, `NetUpdateSet.h` | 39 (the updates that are sent together) | all match |
| `source/NewWorldUpdate.cpp` | 21 (class `sr::NewWorldUpdate`: the packet with all updates) | all match |
| `source/WorldUpdateHistory.cpp` | 38 (class `sr::WorldUpdateHistory`: the packets of the last time) | all match |
| `source/BipedPositionUpdate.cpp`, `.h` | 22 (where a character is and how he moves) | all match |
| `source/BipedCombatUpdate.cpp`, `.h` | 17 (weapon in hand and shots of a character) | all match |
| `source/BipedVisualUpdate.cpp`, `.h` | 15 (what others see of a character) | all match |
| `source/CollidablePositionUpdate.cpp`, `.h` | 22 (place of an object that can be hit) | all match |
| `source/ObjectDamageUpdate.cpp`, `.h` | 28 (damage of objects) | all match |
| `source/FloatVector.h` | 11 (four floats at once) | all match |
| `source/PackedQuaternion.cpp`, `.h` | 3 (a rotation with few bits) | all match |
| `source/MagicEffectsUpdate.cpp`, `.h` | 45 (effects of magic) | all match; left out: 0x009837b0 Transfer |
| `source/TechUpdate.cpp`, `.h` | 17 (state of the techs) | all match |
| `source/PlayerUpdate.cpp`, `.h` | 15 (state of a player) | all match |
| `source/TeamUpdate.cpp`, `.h` | 15 (state of a team) | all match |
| `source/Dialogue.cpp` | 20 + 272 container copies (spoken-line manager: voices, rules, queue, events) | all match; left out: TakeVoice 0x008a7570, Announce 0x008aa390, TriggerLine 0x008aa690, Update 0x008aaff0, OnKill 0x008ab530 |
| `source/DialogueText.cpp` | 5 + 9 container copies (spoken-line text formatting, sound token expansion, playback) | all match; left out: FindAreaForPlaceholder 0x008a4980, FormatLine 0x008a7c80 |
| `source/WeaponAnimStateEngine.cpp` | 53 (classes `sr::WeaponAnimStateEngine` and `sr::WeaponAnimTransitionState`: animation states, overlays, melee combos, and reloads of a weapon and the arms that hold it) | all match; left out: PrepareState 0x008c1840, PrepareStates 0x008c1940, StartReload 0x008c3490, AddAimPoses 0x008c4b10 |
| `source/BipedAnimStateEngine.cpp` | 37 (classes `sr::BipedAnimStateEngine` and `sr::BipedAnimTransitionState`: animation states and transitions of a character's body) | all match; left out: FindTransition 0x008c5390 |
| `source/SrBipedAnimStateEngine.cpp` | 7 (class `sr::srBipedAnimStateEngine`: derived body animation engine without fields of its own) | all match; left out: - |
| `source/Grapple.cpp`, `Grapple.h` | 17 (class `sr::Grapple`: the tech with the hook on a rope) | all match; left out: 0x008755a0 |
| `source/Minion.cpp`, `Minion.h` | 110 (class `sr::Minion`: the magic that summons a minion), 79 of them copies of containers | all match |
| `source/SrBipedElement.cpp`, `SrBipedElement.h`, `AdeptBipedElement.h` | 10 (class `sr::srBipedElement`: what is drawn of a character) | all match |
| `source/SrDecalManager.cpp`, `SrDecalManager.h`, `AdeptDecalManager.h` | 10 (class `sr::srDecalManager`: on what there can be decals) | all match |
| `source/AnglesOfMatrixCode.h`, `MatrixFromAnglesCode.h` | 1 each (bodies that some callers must see) | match |
| `source/CameraManager.cpp` | 26 (Camera: follows the player or the watched character, zoom, spring, aim curve, help with aiming, paths of the camera) and 13 library copies | all match; left out: 0x008f1930 (constructor), 0x008f33c0 (CreateCollisionBody), 0x008f4c90 (FindTargets), 0x008f55a0 (HelpAiming), 0x008f7160 (Update) |
| `source/AIControlsManager.cpp` | 9 (turn acceleration curves and stick turning settings for AI controls) | all match; left out: - |
| `source/SrMissCineCoreAI.cpp` | 15 (AI script core of a map or cut scene, with obey command lists) | all match; left out: - |
| `source/SrPlayerAI.cpp` | 14 (AI object standing for a human player in the AI world) | all match; left out: AttachToPlayer 0x0089ebc0 |
| `source/AIMapGrid.cpp` | 60 (class `AIMapGrid`: the grid of one room of the AI map) and 31 template copies | all match; left out: 0x005dc230, 0x005dcf70, 0x005ddbe0, 0x005de1d0, 0x005df1b0, 0x005df830, 0x005e3f10, 0x005e57d0 |
| `source/AIMapGridPaths.cpp` | 4 (jumps with a run-up and cover on the AI map) | all match |
| `source/ViewDirection.cpp` | 12 (class `ViewDirection`: where a point is as somebody sees it) | all match |
| `source/AnglesBetween.cpp` | 1 (the angles from one point to another) | all match |
| `source/SearchRequest.cpp` | 29 (a bot looks for a place: hiding, shooting, areas) and 11 inline functions | all match |
| `source/PathRequest.cpp` | 5 (the request for a path) | all match |
| `source/AIMapBlock.cpp` | 25 (blocks of 4 x 4 cells of the AI map: what can be walked on) and 3 inline functions | all match; left out: 0x005fe550, 0x005fe840, 0x005ff070, 0x00600080 |
| `source/AIUtil_AStar.cpp` | 6 (the A* search) and 101 template copies or inline functions | all match; left out: 0x00604010 |
| `source/AIUtil_AStarNodes.cpp` | 1 (frees the nodes of the search) | all match |
| `source/AIMapGridPath.cpp` | 7 (a path over the ground) and 1 inline function | all match; left out: 0x00607850, 0x006080b0 |
| `source/AIMapFlyPath.cpp` | 9 (a path through the air) and 1 inline function | all match |
| `source/AIMapNodePath.cpp` | 7 (a path along the nodes of the map) and 2 inline functions | all match |
| `source/AICoverNumber.cpp` | 8 (cover of a cell in each direction, packed in one number) | all match |
| `source/AICoverRatingEntry.cpp` | 9 (one entry of the cover rating) | all match; left out: 0x006084b0 |
| `source/AICoverRays.cpp` | 2 (the rays that measure the cover) and 1 inline function | all match |
| `source/HavokManager.cpp` | 7 (the thread that tests rays for the AI), its small functions are in the header | all match; left out: 0x00584fc0, 0x00585340, 0x005854a0 |
| `source/AIThread.cpp` | 6 (class `gaiaThread`, the thread of the AI) and 7 inline functions | all match; left out: 0x00582080 |
| `source/GaiaLibrary.cpp` | 2 (registers the 48 classes of the AI) | all match |
| `source/ScriptValueLookUp.cpp` | 31 (class `ScriptValue`: what a text in a script stands for) and 4 inline functions | all match |
| `source/HUDWeapon.cpp` | 13 (sr: the picture of the weapon and its ammunition) and 97 inline copies | all match |
| `source/HUDBuy.cpp` | 13 (sr: the buy screen: loading, saving, what is allowed) and 91 inline copies | all match; left out: 0x00933210 (Fill). |
| `source/HUDBuyEntry.cpp` | 3 (sr: the entries of its lists) and 2 inline copies | all match |
| `source/HUDBuyInput.cpp` | 13 (sr: buttons, stick and mouse on the buy screen, and buying) and 1 inline copy | all match; left out: 0x00921a50 (FindButton). |
| `source/HUDBuyDraw.cpp` | 2 (sr: the first page, and which page is drawn) | all match; left out: 0x0092cf20 (DrawMagic), 0x0092f040 (DrawTech). |
| `source/HUDBuyWeapons.cpp` | 1 (sr: the page of the weapons) and 16 inline copies | all match |
| `source/HUDBuyPlayers.cpp` | 1 (sr: the page of the players) and 13 inline copies | all match |
| `source/SrApplication.cpp` | 59 (class `sr::srApplication`: start, commands of the command line, window, pictures, cameras, movies) | all match; left out: frame function 0x0070f0c0 (85.3 % in matched/), some tiny functions 0x0070c250-0x0070ca30 that belong to other classes |
| `source/ShellData.cpp` | one more: GetReferenceFile 0x00744c60 | all match |
| `source/MpShellState.cpp` | 22 (state of the menus of a network game, and the answers about the quality of the line) | all match; left out: UpdateMaxPlayers 0x00786fc0, Vf2C 0x00787c40, RunMpShell 0x00788200 |
| `source/SafeState.cpp` | 5 (state in which nothing of the game runs) | all match |
| `source/PostGameState.cpp` | 4 (state after a match) | all match; left out: LeavePostGame 0x007d0780 (98.9 %) |
| `source/ShellState.cpp` | 7 (state of the logos and the first menu) | all match |
| `source/HUDCamera.cpp` | 4 (class `sr::HUDCamera`), 3 inline copies | all match |
| `source/SrMultipassCamera.cpp` | 24 (class `sr::srMultipassCamera`: the camera of a player, with brightness and colors), 4 inline copies | all match; left out: 0x0072ae00 (Vf26) |
| `source/HUDSnapshot.cpp` | 3 (class `sr::HUDSnapshot`), 1 inline copy | all match |
| `source/MultipassSnapshot.cpp` | 37 (class `sr::MultipassSnapshot`: one frame of the world, bucket by bucket, with blur, fog and glow), 2 inline copies | all match; left out: 0x007cc240, 0x007cc6a0, 0x007cc730, 0x007cc800 |
| `source/BurnCamera.cpp` | 6 (class `sr::BurnCamera`), 2 inline copies | all match |
| `source/ShadowCamera.cpp` | 5 (class `sr::ShadowCamera`), 5 inline copies | all match |
| `source/ShadowSnapshot.cpp` | 3 (class `sr::ShadowSnapshot`), 2 inline copies | all match |
| `source/PostProcess.cpp` | 5 (class `sr::PostProcess`: work on the finished picture) | all match; left out: 0x008bd9d0, 0x008be180, 0x008be6e0, 0x008befb0 |
| `source/SrSector.cpp` | 44 (class `sr::srSector`: a sector of a map, with `MapCollision`), 29 inline copies | all match; left out: 0x007a1420 (SetState) |
| `source/SrPortal.cpp` | 24 (class `sr::srPortal`: doors and windows between sectors), 2 inline copies | all match |
| `source/SrEntityLighting.cpp` | 8 (`srLightManager`, third part: the main light of each character), 107 inline copies, most of them of `std::vector` and `std::sort` | all match; left out: 0x00973e00, 0x00975950 |
| `source/SrGameTypeBots.cpp` | 1 (`sr::srGameType` bot loadout check) | all match; left out: GetNumBots 0x00754c70, AddBots 0x00755b40, SetupBots 0x00756c20, BalanceTeams 0x0075c540 |
| `source/SrGameTypeRewards.cpp` | 1 (`sr::srGameType` damage rewards) | all match; left out: GetEquipmentValue 0x00755960, PayCarryRewards 0x0075bd40 |
| `source/SrGameTypeRounds.cpp` | 2 (`sr::srGameType` round state stepping) | all match; left out: StepBuyTime 0x00752320, GetTimeLeft 0x007533c0 |
| `source/HardcodedProfileList.cpp` | 9 (sr: the list of the built-in player profiles) and 1 inline copy | all match |
| `source/SrDifficulty.cpp` | 10 (class `sr::Difficulty`) | all match |
| `source/SrBotPlayer.cpp` | 20 (class `sr::botPlayer`) and 1 inline copy in the header | all match |
| `source/SrVoiceManager.cpp` | 11 (voice routing and listener masks for Shadowrun matches) | all match; left out: - |
| `source/DSManager.cpp` | 16 (dedicated server configuration, advertising, and server list) | all match; left out: LoadConfig 0x006f0ea0, LoadKnownPlayers 0x006f1a80, StartService 0x006f22a0, DedicatedServerInfo::operator= 0x006f26e0, ReceiveServerEntries 0x006f3490, FinishAdvertising 0x006f38c0, SignInToLive 0x006f3be0, OnPlayerJoinedOrLeft 0x006f4280, PrintPlayerVotedOut 0x006f4650, IsBanned 0x006f4a50 |
| `source/SrObjectLists.cpp` | 0; 147 inline copies (the containers of `sr::Object`: attached things, damage notes, joints, rigs) | all match |
| `source/SrAggregatePrimitive.cpp` | 6 (class `sr::srAggregatePrimitive`: many equal things drawn at once), 13 inline copies | all match; left out: 0x008d93b0, 0x008d9cb0 |
| `source/SrAggregateShape.cpp` | 11 (class `sr::srAggregateShape`: the shape around them, with what is visible and lit), 4 inline copies | all match |
| `source/HitMessages.cpp` | 4 (the messages about hits and deaths) | all match |
| `source/OrderFormObject.cpp` | 6 | all match; nothing left out any more |
| `source/HumanPlayer.cpp` | 1853 of 1853 match (`check_hp_clean_v2.txt`, `exit code 0`; `docs`: 0; `names`: no new diffs) | complete (`// Left out:` 007c6250, 007c7630, 007c7830, 007c80c0, 007c8f20; unimplemented: 007c4970, 007c49f0, 007c4b50, 007c57e0, 007c5920, 007c5c70, 007c5cc0, 007c60f0, 007c76b0, 007c7a80, 007c82c0, 007c8610, 007c8b30; 3 `SKIP` checked elsewhere: 0063c2d0, 008c8890, 00570540) |
| `source/SrBipedAnimation.cpp`, `AngleTools.h`, `NoTurn.h`, `MinusYAxis.h` | 66 (class `sr::Biped`: which animations a character plays), 16 of them inline or container copies, and 1 in `AngleTools.h` | all match; left out: 0x00969100, 0x00969950, 0x009719f0 |
| `source/SrBipedTurn.cpp`, `BipedAimCode.h` | 13 (class `sr::Biped`: turning, aiming, speed of the steps) | all match |
| `source/SrBipedArms.cpp`, `SrFootIk.h` | 9 (class `sr::Biped`: hands on the weapon, feet on the ground) | all match; left out: 0x0095bc00, 0x009656a0, 0x00968600, 0x0096ba50, 0x0096c5f0, 0x0096d3a0 |
| `source/SrBipedPose.cpp` | 6 (class `sr::Biped`: the pose from the animations, placing the joints) | all match; left out: 0x0096eca0 |
| `source/SrBipedCallbacks.cpp` | 5 (what the parts of a character call) | all match |
| `source/SrWeaponParts.cpp`, `WeaponDamageCallback.h` | 6 (small functions of `sr::Weapon`) | all match |
| `source/ControlsManager.cpp`, `ControlsManager.h` | 65 (class `sr::ControlsManager`: settings, layouts, loading and saving), 20 of them inline or container copies | all match |
| `source/ControlsManagerInput.cpp`, `FlyGhost.h` | 15 (class `sr::ControlsManager`: what looking, moving and each command do) | all match |
| `source/AICoverRating.cpp` | 9 (how good a cell is as cover) and 4 template copies or inline functions | all match; left out: 0x005e8690, 0x005e86a0 |
| `source/AIMapArea.cpp` | 15 (class `AIMapArea`: blocks and cells of one area of the AI map) and 5 template copies or inline functions | all match |
| `source/AIMapCell.cpp` | 15 (the cells of the AI map as places, and places that paths keep away from) and 0 template copies or inline functions | all match |
| `source/AIMapPath.cpp` | 8 (class `PathPoints` and the points of a path) and 17 template copies or inline functions | all match |
| `source/PathFinder.cpp` | 24 (class `PathFinder`: the path search of one AI character) and 106 template copies or inline functions | all match |
| `source/LoadingState.cpp` | 11 in the file, 8 more in headers (state that loads a level: request, thread that loads, packages) | all match; left out: EnterLoading 0x007cfbb0 (29.8 %, matched/ needs filler) |
| `source/PlayingState.cpp` | 117 in the file, 29 more in headers (state of a match: next map, votes of the players, frame, pictures, end of a match) | all match |
| `source/MenuData.cpp` | 16, 13 more in MenuData.h and other headers (lists and pages for the menus: teams, players, races, party, sound, picture, controls) | all match; left out: 0x00737f60 copy constructor of Array<ButtonCommand> |
| `source/SrRenderTargets.cpp` | 12, 4 more in headers (class `sr::srRenderTargetManager`: targets for the world, shadows and glow, division of the screen) | all match |
| `source/MoviePlayer.cpp` | 23, 2 more in MoviePlayer.h (movies with the library Bink) | all match |
| `source/SrEncounter.cpp` | 27 (team encounter: tracks bots, forwards notices, coordinates call-outs) | all match; left out: template copies |
| `source/SrPlatoon.cpp` | 32 (team platoon: groups squads, links a human player, assigns goal areas and tasks) | all match; left out: Vf81 0x00845600, UpdateLinkedCharacter 0x00846530, GetGoalAreas 0x00847040, SetTask 0x00847770, template copies |
| `source/SrSquad.cpp` | 28 (team squad: manages bot places, goal weights, call-outs and spawning) | all match; left out: PrepareStep 0x008498a0, Update 0x0084a350, template copies |
| `source/teams_State.cpp`, `teams_defend.cpp`, `teams_drawOut.cpp`, `teams_cowboy.cpp`, `teams_flag.cpp` | states of a squad of bots | all match |
| `source/teamp_State.cpp`, `teamp_search.cpp`, `teamp_feint.cpp`, `teamp_defend.cpp`, `teamp_capture.cpp`, `teamp_regroup.cpp`, `teamp_flag.cpp`, `teamp_cowboy.cpp` | states of a platoon of bots | all match; left out: insides of a vector 0x0084dfc0 |
| `source/teame_State.cpp`, `teame_ctfDefend.cpp`, `teame_ctfAttack.cpp` | states of an encounter: the plan of a whole team of bots | all match; left out: UpdateCarrierOrder 0x008519b0 |
| `source/SrTeamMapData.cpp`, `interestAreaList.cpp`, `interestingAreaOfOp.cpp` | the plans of the bot teams for a map, one plan, one step of it | all match; left out: insides of vectors |
| `source/SrGameTypeNetwork.cpp` | what srGameType sends to and gets from the other machines | all match; left out: ListPlayers 0x00754f20 |
| `source/SrBipedLife.cpp` | 238 (class `sr::Biped`: loading, constructor and destructor, how he looks, holding on to a wall, losing tech and magic), 227 of them container and inline copies | all match; left out: 0x007b5850 Save, 0x007d5c10 |
| `source/AIMapNode.cpp`, `CompassDirection.cpp` | 128 (nodes and links of the AI map, directions) | all match; left out: 0x005ee1e0, 0x005ee850, 0x005efb10 |
| `source/PathManager.cpp` | 90 (the thread that looks for paths) | all match |
| `source/AIEntity.cpp` | 24 (link between an AI and its character) | all match |
| `source/AIStimulus.cpp` | 82 (hits, attackers, danger zones) | all match; 12 trivial template copies left out |
| `source/StateOfTheWorldChange.cpp` | 170 (changes of the world: base class, table of the 23 kinds, queue, list) | all match |
| `source/SrPlayerChanges.cpp` | 49 (changes of players) | all match |
| `source/SrEntityChanges.cpp` | 24 (changes of objects) | all match |
| `source/SrBipedChanges.cpp` | 49 (changes of characters) | all match |
| `source/WeaponUpdate.cpp` | 166 (shots and strikes for the other machines; projectiles that are armed) | all match |
| `source/PointerList.cpp` | 2 (PointerList.h: a list of pointers) | all match |
| `source/SpawnPlaces.cpp` | 76 (places where characters of a group appear, and the list copies) | all match; left out: 0x005f2870, 0x005f2ad0 |
| `source/PlaceSearch.cpp` | 72, and 16 in AISearch.h (search of an AI for a good place) | all match; left out: Run 0x005d2be0 |
| `source/AIMovementSteps.cpp` | 2 (start behind cover, next reachable point of a path) | all match; left out: Advance 0x005f09c0, Update 0x005f1b70 |
| `source/ScriptValue.cpp` | 2 (a place as a script value) | all match; left out: GetTransform 0x005f5a20 |
| `source/SrPlayerCallOuts.cpp`, `SrPlayerNetwork.cpp` | call-outs of the players; what a player gets back when he returns to a match | all match |
| `source/SrDataPipes.cpp` | the pipes for the changes of the world and for voice | all match; left out: WritePacket 0x007608c0, ReadPacket 0x00760cf0 |
| `source/SrGameTypeBuyTime.cpp`, `SrGameTypeKills.cpp` | the time to buy; what follows when a player has died | all match |
| `source/SrScriptPlayers.cpp` | the special words of the scripts for the artifact and for things that players have made | all match |
| `source/SrSectorMap.cpp` | the map of a level | all match |
| `source/WorldUpdateCollection.cpp` | 5 (the updates that shall make the next version of the world) | all match |
| `source/SrBipedWeapons.cpp` | 74 (class `sr::Biped`: weapons, strikes, reloading, zoom) | all match |
| `source/SrBipedThrowables.cpp` | 12 (class `sr::Biped`: things to throw) | all match |
| `source/AimConstraint.cpp` | 14 | all match |
| `source/HkPoseBones.cpp` | 8 (Havok: transforms of the bones of a pose) | all match |
| `source/SrBipedFeet.cpp` | 2 (the feet on the ground, Havok's foot solver) | all match |
| `source/SrBipedLimbs.cpp` | 1 (0x009656a0 BendLimb) | all match |
| `source/GaiaDifficulty.cpp` | 9 and 1 inline copy (difficulty settings of the bots) | all match |
| `source/UserConstants.cpp` | 9 and 9 copies (constants a designer can set for the AI, and their node class) | all match |
| `source/GaiaInterface.cpp` | 10 (the way from the game to the AI: makes the world of the AI, lists characters) | all match |
| `source/AIMap.cpp` | 27 and 2 inline copies (the map of the AI: loading, heights and codes of an area) | all match |
| `source/AIEmotion.cpp` | 14 (mood of an AI and its causes) | all match |
| `source/AIBlackboard.cpp` | 14 and 61 copies (notes that AIs leave for each other, and the list copies) | all match |
| `source/XuiHudManager.cpp` | 94 (class `sr::XUIHudManager`: the screens over a running match, their order, pause menu, smartlink screen, pictures; with its vector of screens) | all match; left out: 0x00736320 (90.7 %) |
| `source/GameClasses.cpp` | 8 (the start: enters all 330 classes of the game into the list of classes; the end takes them out again; the object for the dedicated server) | all match |
| `source/ShaderNames.cpp` | 8 (names and numbers of surfaces, drawing steps, textures, parameters and targets of the shaders) | all match |
| `source/SrResourceManager.cpp` | 21 (class `sr::srResourceManager`: the folder "resources") | all match |
| `source/SrObjectMessages.cpp` | 17 (class `sr::ObjectManager`: what a machine asks of the server) | all match |
| `source/SrObjectHandlers.cpp` | 20 (what the server and the others do with these messages) | all match |
| `source/SrObjectChanges.cpp` | 22 (class `sr::ObjectManager`: the changes of the world that wait), 85 inline copies | all match |
| `source/SrObjectUpdates.cpp` | 13 (class `sr::ObjectManager`: the versions of the world for the network), 15 inline copies | all match; left out: 0x0071fa10, 0x00723740, 0x00723f60 |
| `source/SrShadowPictures.cpp` | 4 (the pictures from which the characters throw their shadows) | all match; left out: 0x00728590 |
| `source/Feedback.cpp` | 25 (PixelStorm: what a player sees and feels of a hit: rumble, camera shake, picture effects, marks of the direction), 13 inline copies | all match; left out: 0x006ba790 (UpdateHitMarks), 0x006bcc00 (UpdateForTest) |
| `source/FeedbackTemplates.cpp` | 40 (the settings of these effects), 4 inline copies | all match |
| `source/LayerInstance.cpp` | 23 (PixelStorm: base class of a layer that is running), 1 inline copy | all match |
| `source/BakedInstance.cpp` | 17 (layer with a BakedComponent), 1 inline copy | all match |
| `source/ParticleSystemInstance.cpp` | 17 (layer with a Component) | all match |
| `source/ParticleSystem.cpp` | 9 (PixelStorm: settings of such a layer) | all match |
| `source/BakedComponent.cpp` | 14 (PixelStorm: draws ready made particles) | all match |
| `source/Tracer.cpp` | 9 (PixelStorm: settings of the line behind a bullet), 2 inline copies in Tracer.h | all match |
| `source/TracerInstance.cpp` | 18 (the line itself) | all match |
| `source/HighCapacityComponent.cpp` | 15 (PixelStorm: an effect with very many particles; makes and ages them), 9 inline copies | all match; left out: the empty 0x006b3bf0, 0x006b3fc0-0x006b3fe2, 0x006b3ff0, 0x006b40d0, 0x006b5320 |
| `source/ParticleStore.cpp` | 6 (PixelStorm: the memory of these particles), 28 library copies, 1 inline copy | all match; left out: 0x006b2ba0 (Draw, filler in matched/), 0x006b2550, 0x006b2570, 0x006b26c0, 0x006b26d0, 0x006b34a0, 0x006b34b0 (type of the entries not known) |
| `source/SrLobby.cpp` | 45 (the menus in each picture, the start screen, the texts of the lobby, the list of the matches that were found, the players without a character) | all match; left out: 0x00713150 (99.3 %), 0x00715510 (99.5 %) |
| `source/GameMessages.cpp` | 115 (the messages between the machines of a match) | all match |
| `source/PartyMessages.cpp` | 167 (the messages between the machines of a party, and the question whether a machine can be joined) | all match |
| `source/NetworkCounters.cpp` | 15 (counts the network messages of each kind) | all match; left out: Update 0x004f4c10, GetRate 0x004f3d50 |
| `source/Spew.cpp` | 11 (the log of the engine and what may write to it) | all match; left out: WriteSpew 0x004f61f0 |
| `source/AdeptCell.cpp` | 16 (the parts of a level with their objects) | all match |
| `source/DecalQueue.cpp` | 8 (decals that wait to be made, and their thread) | all match |
| `source/SimThread.cpp` | 4 (the thread that runs the game world) | all match |
| `source/MainThread.cpp` | 3 (the first thread and what all threads share) | all match |
| `source/SoundInstance.cpp` | 12 (one playing sound or list of sounds) | all match |
| `source/AdeptSoundManager.cpp` | 48 (plays the sounds with Wwise) | all match; left out: constructor 0x004e2f00, UpdateListeners 0x004e20e0, SetListenerObject 0x004e3500, SetListenerCamera 0x004e3560 |
| `source/AdeptSoundIO.cpp` | 11 (reads the sound files and packages for Wwise) | all match; left out: ReadPackage 0x004e3620 |
| `source/NetworkHandlers.cpp` | 28 (class `sr::srApplication` and functions beside it: players and machines that join or leave a game) | all match; left out: 0x0072c4d0, 0x0072cba0, 0x0072cde0, 0x0072d680 |
| `source/SrAggregateDebrisPrimitive.cpp` | 16 (class `sr::srAggregateDebrisPrimitive`: many broken pieces drawn in one go), 8 inline copies | all match; left out: 0x008d6c80 |
| `source/SrAggregateStaticPrimitive.cpp` | 19 (class `sr::srAggregateStaticPrimitive`: the same for things that never move), 6 inline copies | all match; left out: 0x008d7b60 |

**Rules**
- Every function has a `// FUNCTION: <address> <symbol>` line and still has to match the exe byte for byte.
- `// INLINE: <address> <symbol>` marks an inline function of a header that the exe also holds as a copy of its own. cl writes no code for it here, because it is inlined everywhere. `check_game.py` checks these in a second compile; a template also needs a line `// INSTANTIATE: template class X<int>;`.
- Headers only use `// INLINE:`, never `// FUNCTION:`: a `FUNCTION` line in a header fails in every .cpp for which cl writes no code for that function. The `INSTANTIATE` line of a template stands next to its `INLINE` lines, or in the .cpp that uses the type.
- One class, one definition, in one header. One name, one address.
- Names say what a thing does. Members start with `m_`; what nobody understands yet is `m_unknownXX` with its offset, or `VfXX` for a virtual function.
- An original file name is used when the exe gives it away (here: the warnings name `.\Havok.cpp`).
- Two steps of the same register are sometimes a matter of chance: `GroupRayCaster::GroupRayCaster` (0x0060ddf0) swaps two loads when an unrelated header changes. Its source is right; another order of the `#include` lines in `RayCaster.cpp` brings the match back.
- Allowed (decided Dec 31, 2026): a second name for a parameter or a variable, `const Vec3& p = point;`, when a function only matches with it. Use the new name afterwards, say so in a comment, and try the plain form first. All other filler stays out.
- No filler and no code of the Havok SDK: the headers here are written from the exe and hold only what the game uses.
- The files in `matched/` stay. They are what the progress number counts.

**Check:** `python3 -I tools/match/check_game.py` compiles every file here and compares each function with the exe, and also the numbers and texts that the code reads from data.

**Finding out what belongs in a file**
- Start with the globals: a block of data that only neighbouring functions use shows where a file begins and ends.
- The exception cleanup code (`Unwind@...`) names the class behind small destructors and `operator delete`.
- Small functions that nobody calls are often inline functions of a header, and they show how a class is built.
- When only the order of a few loads in a long calculation is wrong, look at how the result is handed back: `Matrix4x3 c = a * b;` and `Multiply(c, a, b);` give different code, and so do `m[1][0]` and `m.y.x`. Use one way for the whole calculation; mixing them until it matches is a sign that something else is wrong.
- When a value is read from memory again although the register still holds it, it may be a small struct that is passed by value (the used contacts of `RigidBodyGlue`); no barrier is needed.
- When the exe reads a global later than cl does here, the global may not be `static`: cl knows that nobody else has the address of a static one and reads it early.
- `new` without any cleanup state in the exception table means that no `operator delete` fits to it: a `new` with an argument of its own, such as a heap (`new (g_glueHeapReference) LoadedShapeTable`).
- A constructor that sets no vtable belongs to a class with `__declspec(novtable)`.
- A whole `std::map` can be checked at once: one `INSTANTIATE` line writes all its functions, and most of them name their address by their code.
- cl walks through a loop with several ways out as in the exe when each way jumps to the end (`goto`), not when it breaks out (`CollisionFilter::IsCollisionEnabled`).
- When cl puts in the value of a constant but the exe reads the member again (`sinf(m_angle)` right after `m_angle = 0.75f`), look for a small object that is built and copied in between: `m_vector = Vec3(0.0f, 0.0f, 0.0f);` makes cl forget what it knows, three single assignments do not.
- A constant that sits in a register for one store only may have been stored twice: by the default constructor and again in the body (`m_material = MaterialId();`).
- When a call goes to a function that only jumps on, that function stands in a .cpp file, not in a header: cl would have inlined it (`Collidable::SaveNew`).
- The `INLINE` lines of a template belong next to its `INSTANTIATE` line, not in the header of the template: otherwise they fail in every file that uses the template for another type.
- A gap in the stack frame shows the alignment of a local: 8 for a `__int64`, 16 for a matrix.
- A float member that is set in a loop may need a direct assignment: an inline `SetX(float)` makes a copy of the value, which moves a register far behind the loop (`RagDoll::SetJointStrength`).
- Write `hkPropertyValue(x)` out in a call when the exe pushes both halves of the value; without it cl builds the value in memory first.
- Which small helpers cl inlines in a big function and which it calls is decided by its own budget. Plain `inline` functions give the mix of the exe by themselves; a call that is missing or too much often means that a helper is missing or written out by hand (`RagDoll::MapBones`, with `==`, `!=` and `operator new[]` as inline functions).
- A vector helper that takes a `float` and copies it to a local first (`float factor = value;`) and one that uses the argument directly give the same code alone, but another order of the loads when they are inlined into a long calculation. One form has to fit all users: check the whole of game/ after each change of `hkMath.h`.
- An array of 5 or more `char` in a local object makes cl put a check of the stack into the function.
- When cl calls a small helper that the exe has inlined, in a function that is otherwise the same, the original probably had it as `__forceinline` (`hkVector4::Dot3`): one word took `BadgerCharacterStateOnGround::Update` from 12% to 99.9%.
- In a sum of products the order of the loads follows which vector comes first (`a.Dot3(b)` or `b.Dot3(a)`), and whether a vector is used directly or through a local reference.
- A stack frame that is a bit too large in a function that calls the same helper twice: the helper may have been written out there. Temporaries of an inlined helper do not share their place with those of the function (`CharacterPhantomGlue::OnContactAdded`).
- A pointless check on an unsigned value (`m_value < 0 || m_value >= kCount`) writes no code, but cl then reads the member again. It explains many rereads that looked like `volatile` (`UserManager`). Use it only as a real range check in a getter, once, where the class has a range; put in just to move registers it is filler and not allowed.
- No `#pragma auto_inline`: when the exe calls a small function that cl would inline, move the function to a file of its own (`Nonce.cpp`). `__declspec(noinline)` only on a template or inline member that the exe calls everywhere (`Bitstream::Peek`).
- cl packs the locals whose address is taken when it knows the called function from the same file. When the frame of the exe is larger and the call is right, the called function belongs in another file (`NetListCode.h`, `UserManagerSignIn.cpp`).
- A named local, an unnamed temporary and a local of an inlined helper get different places on the stack: temporaries and locals of helpers may move into the places of the arguments. One variable declared before the loop and another one after it brought `NotificationManager::Register` from 96.5% to 100%.
- An iterator for the end that is made before the loop (`end = list.End()`) keeps the address in a register; `list.End()` in the condition works it out again each time.
- `while` instead of `for`, or a named reference to a member (`NetTime& start = m_keepAlive.m_start;`), can decide the order of stores and whether cl inlines a small function further down.
- The lines of the log are a macro with a `static` pointer. Where the registers differ, the pointer was a global (`NETLIB_LOG_TO`).
- Whether cl knows the body of a function that gets the address of a local decides the stack places in both directions: with the body, variables of different blocks and arguments share a place, without it each has its own. So the larger functions of the templates stand in headers of their own (`NetListInline.h`, `NetSearchListInline.h`, `NetMapCode.h`), included only where the exe shows shared places.
- `NotificationManager::Unregister` (0x00637540) swaps two loads when its headers declare more functions, even unused ones. New functions of LIVE therefore go into `LiveApiKeys.h`, not into `LiveApi.h`. New numbers in `NetMemory.h` do the same, so those of the messages are in `NetMessageMemory.h`.
- `if (place == End()) return false; return true;` gives `setne al` alone; `return place != End();` puts an `xor eax, eax` in front of it.
- `bool isEqual; if (...) isEqual = ...; else isEqual = ...; return isEqual;` gives `sete al` where two returns give `neg/sbb/add`. A small range check that returns `bool` instead of `int` gives `test al, al`.
- `jbe` instead of `jle` in a loop over a list means that its size is unsigned.
- A value that is returned by `operator=` and used at once (`Register(m_key = m_ownKey)`) explains what looks like a barrier.
- An empty value with a name (`Value empty; Insert(key, empty);`) instead of a temporary, or a named struct instead of an unnamed one, can bring the right frame and the check of the stack (`Map::operator[]`, `KeyPair::BuildText`).
- Copy constructors and assignments that cl writes itself match without any trick. Leave them out of the class before you try to write them by hand.
- Structs of LIVE with 64-bit numbers and no gap at the end need `#pragma pack(push, 4)`. A function of a DLL that is loaded late (`delayload`) is declared without `dllimport`.
- How a small number class is assigned changes the registers around it: with an `operator=` of its own (`bintOf`, `NetTime`) instead of `m_value = other.m_value` the last two functions of `DyconetMessages.h` went from 96% to 100%.
- A null check in front of a copy (`test eax, eax; je; add eax, 48h`) is a pointer to a class that is turned into a pointer to its second base class: `const Nonce* value = &other;`. A reference has no such check.
- `double` values: `a ? b : c` copies through `fld`/`fstp`, `if`/`else` through `movsd`.
- The inline functions of a struct that stands inside a class are not checked. Put the struct next to the class.
- An inline function that belongs to no class gets its copy with an `INSTANTIATE` line that stores its address in a function pointer.
- An inline function that other files call and never inline is better placed in the .cpp (`Bitstream::Write(const KeyPair&)`).
- A destructor that stores only the vtable of the base class was written by cl: leave it out of the class.
- `value.m_value` and `value.GetValue()` as arguments of the log can give different places on the stack.
- When many functions are 100% but only differ in addresses, compare the addresses too: all functions of one template class must use the same `s_instance`, and every virtual function must stand in the vtable of its class.
- `<map>` must be included after `GameMemory.h`, which switches off the checks of the standard library.
- A member function that cl calls, but whose use of registers its caller must not know: inline member in the header, not a definition in the .cpp (KeyedCurve::FindSegment).
- The reverse: a long function that is only called can still have to be visible. Collider::MoveParticle got a wrong stack frame (57%) until the body of DirectionFrame::TurnAxis (0x005294e0) stood in the header.
- Locals declared before a call of the base class decide whether the temporary ClassKey takes the place of a parameter (Function::Load).
- Named locals for call arguments fix the order in which they are worked out (KeyedCurve::ScaleAndOffset). One variable used in a loop and behind it shares its stack slot.
- A compiler-written operator= that leaves a member of the base class alone: give the base an operator= that returns *this (Pixy).
- For vector code the kind of function matters: a member of the vector and a free function with the same body give different code. So does a copy constructor written as an initializer list or as assignments, and a class of its own or one derived from Vec3 (Flocking, Seeker, TurnAxis).
- A `const float` local instead of the literal changed the code (Collider, 0.999999f).
- Looking up a handle inline: HandleTable.h. volatile on the members of the table entry, the handle read once more into a local, the comparison in 64 bits. The function around it must be __forceinline, or cl calls it.
- `and esp, -10h` in a function without an aligned local that you can see: a class of the game is `__declspec(align(16))`, here Vec4. Assigning `Vec4(a, b, c, d)` leaves only the alignment behind.
- Products of floats with swapped registers: build the vector with its constructor (`Vec4 v(x, y, z, 1.0f)`) instead of one member after the other, or write the sum out instead of calling LengthSquared. Both changed only the registers.
- An array filled by a loop and five separate members give different store orders in a constructor.
- `test al, al` behind a call although the function sets the whole eax: `return a && b && c` of type bool compiles to mov eax, 1.
- An INLINE line for a member of a class that is not a template belongs into a header whose files really call it. In ObjectList.h it failed in eight other files.
- Handles: `ObjectHandle::LookUp()` is for places where the exe holds the look-up itself, `Get()` for places where it calls the copy for the type. `Action::CollectObjects` has both. When `Get()` gets a visible body, `Collidable.cpp` breaks.
- The look-up only matches when the copy of the entry has the type of the table, with its volatile fields. A table of volatile 64-bit numbers gives other code (1.9% to 9%). Filling the copy field by field, with the handle read in between, fits every place tried; a constructor for the copy leaves `State::SetOwner` at 90.7%.
- `SharedWString(const wchar_t*)` is itself the function at 0x00467320, not an inline one around it: `Trigger::Save` hands on the pointer that it returns.
- `ErrorList()` is inline (`TriggerList::Load`), and the exe also has a copy of its own.
- The list loop is `while (T* object = i.Get()) { ++i; ... }`. The iterator needs no `align(8)`.
- A getter that returns a reference (`GetClassName`, `GetOwner`) decides when an address is computed.
- `const Matrix4x3& place = object->GetTransform();` as a variable of its own gives the offsets 0x24, 0x28, 0x2c; without it the exe's code would hold an `add`.
- `GetTarget()` in a variable or in the call decides the order of the pushes.
- Assignments in the body of a constructor clear an `ObjectHandle` twice, as the exe does.
- Headers of the project stand before `<vector>`, because `GameMemory.h` sets `_SECURE_SCL`.
- Vectors of `Action*` and of `Condition*` give the same code. Which copy belongs to which cannot be seen, so these copies are left out.
- A `Vec3` without a written copy constructor would fit the vectors of `Place`, but it breaks `CharacterPhantomGlue.cpp` and others.
- The bytes do not show a wrong global variable. `verify_copy.sh` does ("across files", "two names"): `Condition_OnScreen::WatchObject` used `g_gameHeapReference` where the exe takes `g_gameHeap`; a plain `new` is right.
- The log macro's `static` pointer is `volatile`: cl then keeps dead stores of stack temporaries in the functions with log lines. It made `NETLIB_LOG_TO` unnecessary and solved many functions at once.
- Whether cl can see the body of a function matters even when it calls it. `SetState` visible: `HandleJoinResponse` 98.7% to 100%. `Hive::DiscardTransactions` visible: the end of `Update`. The body of the list's `PushBack` visible (`NetListCode.h`): `Initialize` 99.8% to 100%. Such functions stand in `DyconetConnectionInline.h`; files that must not see them include `DyconetConnection.h` only.
- Time difference: `(a.m_value - b.m_value) & 0xffffffff` with a named result. The difference of the two low halves gives the same bytes in small functions but other registers in large ones (`Update` 62% to 96%).
- `GetTimeInState()` as a call that cl inlines, with the time given by value, is not the same as writing the difference out.
- The order in which a small object is filled shows in the exe: `PortAddress address; address.m_address = ...; address.m_port = ...;` and the other way round and the constructor are three different codes, all three are in `Update`.
- A named local object instead of an unnamed one in an assignment changes its place on the stack (`GetMacAddress` 98.8% to 100%).
- A loop whose body ends in `return false` after two `continue`s is not turned around; a function that returns `double` compares with 8-byte constants.
- A member function template with a member pointer (`Forward<Message, &DyconetConnection::HandleX>`) gives the 29-byte helpers that nobody calls.
- A local that is declared before the call of the function of the base class (`unsigned length; Base::Load(...)`) gets another place on the stack.
- `NodeLite* x = CreateNodeLite(...); m_slots[i] = (T*)x;`: the separate local gives the order in which the two sides are worked out.
- `limit < rate` with a float number gives comiss when the number is chosen by an if around the comparison, and comisd with a local for it.
- A function for a range with `const float&` parameters reads the value after the limits; written out or by value it is read first.
- Two copies of a cleaned-up helper: `fabsf(x) <= 0.0001f` reads the number as a double, `<= g_epsilon` reads the variable.
- An inline constructor that calls one from another file comes out differently in a file that does not hold that one (0x004a90e0): put the class into a header of its own that only the right file includes.
- One more local in ClassData::operator new breaks every RegisterClass.
- `#pragma optimize("", off)` that stays off until the end of the file also counts for the templates of the headers (AnimState.cpp).
- Three functions more in GameMath.h changed 0x0060ddf0 in RayCaster.cpp; they are in MathHelpers.h now.
- "two names / two addresses" of verify_copy.sh found a wrong callee in a function that matched to the byte (0x004a9740 calls BeginChannel, not OpenNode).
- `ObjectHandle::Get()` is only declared; `LookUp()` is for the places where the exe has the code of `Get()` itself. An accessor that hides the look-up (`GetGlue()`) is called instead of inlined; let it return the handle and look up at the place of use.
- An entry of the handle table is also one 64-bit number (a union). Without it the local copy stands at another place on the stack in `RigidBodyGlue::DriveToObject`. `__declspec(align(8))` breaks other functions.
- A `static` global pointer lets cl move its load over a store; a normal global keeps the order (`g_activationListener`).
- Values of a struct that nobody uses, but that the exe still stores: a const reference to a temporary that a constructor fills (`const hkStepInfo& step = hkStepInfo(time);` in `World::Step`). A plain local is thrown away.
- A small getter for a value two steps away (`World::GetPhysicsTime`, `World::GetGravity`) gives other registers than the chain written out.
- Naming the results of getters (`const Vec3& velocity = ...`) can fix the order of the registers (`RigidBodyGlue::AddToWorld`).
- Naming a result as `const Matrix4x3& place` before it is assigned keeps the pointer it came from in its register (`ViewCamera::GetPlacement`).
- Two calls that are the same in both arms of an `if` become one, and the comparison stays only in some places (`World::LeaveWrite`).
- A bool getter of a flag reads the byte (`shr eax,8; test al,1`), an unsigned one tests the memory (`test dword ptr,100h`).
- When only the order of the operands of an addition or multiplication is off, it hangs on the numbering of temporaries in cl. Trying more forms rarely helps.
- Look-up of a handle in place: `ObjectHandle<T>::LookUp()`, forced inline. `Get()` must stay a declaration, otherwise cl inlines it in files where the exe calls it. The order in FindObject matters: entry.m_object, then `wanted = handle`, then entry.m_handle.
- A default argument `const TeamId& team = 0xfc` is not the same as `= TeamId(0xfc)`: with the second, cl keeps the address that the constructor returns (0050b8a0).
- `message->m_number` and `message->GetNumber()` can give a different order of the two sides of `==` (004efe20).
- `(*this)[i]` or `GetData() + i` inside a loop reads the size before the pointer; a pointer that is set up in front of the loop does not (0052f4a0).
- `list[i] = Make()` works out the address of `list[i]` before the call, a named result works it out after it (0050e670).
- A variable at the top of a function, in front of a call, gets another place on the stack than one in the inner block (0050e670).
- printf-like log lines: a template `Print(format, a, b, c, d)` that takes the values one by one gives the order of the loads (0050c930).
- An `// INLINE:` line in a header is checked in every file that includes it. When cl writes the function only in some of them, or with other flags, the line belongs into the .cpp of the class (0047ac00, 004ca450).
- When the exe calls a tiny function or constructor, its caller was in another source file. Each class with class data starts with one empty function in the exe, a good sign of a file border.
- No virtual table in the exe although the class has virtual functions: `__declspec(novtable)` (Node, Filter, FilterOf).
- `WaitForSingleObject(m_stopEvent, ...)` in a loop: the member first goes into a local, otherwise cl picks other registers (004eeb50).
- `IsA<T>()` is a member of Node, so its copies are called `??$IsA@V...@@@Node@@QBE_NXZ`.
- The byte check does not see which address stands behind a name. `MORE THAN ONE` in the refs output of verify_copy.sh was a real mistake here: Receiver::Load used Node::s_class instead of its own (found by the "across files" line).
- `if (x) return true; return false;` gives the short `setne al`; `return x != 0;` can give one instruction more.
- `T* x = pool.Take(); T* added = x;` with `PushBack(added)` stops cl from joining two null checks.
- `NetListCode.h` instead of `NetListInline.h`: the `delete` and `PushBack` of the lists then come out as in the exe.
- `Write(*(const unsigned long*)&value)` gives a jump to the function, `Write((const unsigned long&)value)` lets cl put the function in.
- A pointer in a line of its own (`unsigned* word = ...; *word |= ...;`) saves a register.
- `*(const LiveSessionId*)id.m_data` instead of a number for `%I64x` changes the order of the registers.
- When a .cpp defines functions that inline functions of headers call, those inline copies come out differently: list them under `// CHECKED ELSEWHERE:`.
- 0x00637540 also breaks when LiveApi.h gets a new struct, NetMemory.h a new enum value or NetList.h a new operator.
- `if (IsInRange(kind))` with an inline function that tests in two steps gives the two jumps (`jl`, `jg`); `kind >= 0 && kind <= 3` gives one unsigned comparison.
- Values set in the body of a constructor instead of in the list: the address of the virtual functions is then stored before them.
- `place *= 2;` as a line of its own gives `add eax, eax`; `values[place * 2]` gives `[ecx + 8*eax]`.
- A small number that is compared as a double after a load is a variable of the exe, not a number in the code (`g_epsilon` in GameMath.h, 0x00f1b174; use `IsNearZero`).
- A bool parameter that is always known where the function is called (`SetAxis(axis, value, isMapped)`) disappears in the copies that cl puts in.
- `while (i != end()) { ...; ++i; }` and `for (...; ++i)` are inlined differently by cl (004ccbe0, 004ee8c0).
- A function that returns a class by value: `(Result&)Find(key)` makes cl read the result through the returned address. A declared destructor `~Result() {}` in that class keeps cl from inlining Find.
- `ObjectHandle<T> table(pointer); map[id] = table;` and a reference to `i->second` replace the noalias trick of matched/004cd660.
- `Array::Resize(0)` in a constructor gives the block "free it if there is a size".
- `X* x = new X; g_x = x;` (first a local) for managers in RegisterClass.
- `return a && b;` compiles as "eax = 1" and "eax = 0" (004b89a0).
- The size in `new` shows the alignment: Team is 0x70 bytes and not 0x64, so its colors are Vec4 (aligned to 16) and not Color.
- `m_x = T(0xff)` reads the result through the address that the constructor returns; `T none(0xff); m_x = none;` reads it from the stack (005200c0).
- Read a global into a local before the comparison when the exe loads it before the jump (0050e980).
- cl copies a Vec4 with its own copy constructor as one block (movdqa). When the exe copies four floats, hand over x, y, z, w (0051f7b0).
- `assign.py` proposes names by order only when nothing else is known. For empty functions and getters these are mostly wrong; such lines were left out.
- `(float)fabs(x)` in an inline function and `fabsf(x)` give different code (FollowPoint::Follow: 54.8% to 100%).
- In a long function write the comparisons with zero out; a helper with two parameters changed the order (FollowRotation).
- A list writer that takes `const int& size` and copies it to a local reads the size once, before the loop (RedirectionTable::Save).
- An if with a return and an if/else are not the same: PoseTree::OpenNode went from 57.5% to 100% with if/else and one return at the end. matched/ needed `x ? x : x` for it.
- Two inline functions for the same thing (SetSize that calls Reserve, Resize written out) differ in the order of base and index ([ebx+edi] or [edi+ebx]); the constructor of PoseTree needs both.
- A class with its own operator new but the general operator delete gives an EH frame at `new`; `new (heap) T` with a HeapReference has none. IO::Resource has its own operator new (heap 0x01268e30).
- A guard class that stores the pointer to the lock before it calls Enter gives the order of PoseTree's lock (NodeLockGuard).
- Take the pointer from the entry into a local first (`AnimPlayer* player = node->m_player; player->SamplePose(...)`): 90.6% to 100%.
- Three floats of a small struct written out one by one or copied with operator= move the stores around them (AnimPlayer::Bind).
- inl.py lists for a stretch which inline functions of a file have the same bytes. That finds the names of template copies quickly.
- "noalias" in matched/ often only means that cl saw the body of the called function. With the body of SharedString::Append in the
  header 0x00491eb0 matches without any trick (42% -> 100%).
- std::vector, std::map and std::list with HeapAllocator give whole rows of small functions. matched/scratch/game_io2/who.py lists
  which functions of a flat file stand in the exe and prints the INLINE lines.
- `??_G` of a class differs between files: its INLINE line belongs into the .cpp in which the destructor (or the delete) stands.
  In a header it fails in every other file that includes it.
- A class with a double has 4 free bytes behind the pointer to its virtual functions. An int in that place shows as 90% everywhere.
- `(flags & x) > 0` and `(flags & x) != 0` give different code (0x00491c80).
- A counter that is passed on by value is read too early; written out with the member itself it is read where the exe does (0x00492030).
- `unsigned __int64 empty = 0; place->m_shared = empty;` keeps the 0 in registers, a plain 0 does not (0x0046db40).
- 0x00619b90 in Glue.cpp is sensitive to how Node::GetHandleIndex takes the lower half: the cast to unsigned short has to happen
  inside NodeHandle::GetIndex. With the cast around GetValue() it falls to 87%.
- Settings classes (sr::X::Model): UnregisterClass, an empty function, destructor, SaveNewEntity, GetNumber, constructor, Create, RegisterClass, Load, Save. The empty function shows where a file starts.
- Numbers against cheating (KeyedNumber) are mixed with the lower half of the settings' own id. Load must take `unsigned id = m_id.m_low;` at the top of the block, not where it is used.
- A float whose bits are stored as an integer (KeyedFloat::SetKeyed) matches with a `const float&` parameter and one local variable used for both values; a parameter by value changes the start of the constructor.
- A zero in xmm0 at the start of a constructor without a store that uses it: a member (Radians) whose own constructor sets 0.0f and that gets its real value later.
- A constant that is stored among the first members: it stands in the initializer list, the others in the body (TreeOfLife).
- An object at offset 0x58 can be a struct of number and text: its small constructor (stores 0 at +4) and destructor (releases the text at +4) stand alone in the exe.
- A free inline function in a header may have an `// INLINE:` line only if every file that includes the header uses it, otherwise the check fails there. Put such functions into a header of the one file that uses them, or make them static members.
- A read of a value inside a loop over a text: `while (*text)` with the parameter itself keeps the letter in a register, a local copy `const wchar_t* current = text` reads it from memory each time (0x00566d40, 0x00567f20).
- When only base and index of an address are swapped (`[ebx+ecx]` against `[ecx+ebx]`), send the value through the inline functions of the stream: `IO::WriteValue(stream, glyphs[k].m_left)` (0x005675f0).
- A call whose result goes into a virtual call: `T* x = f(); device->Set(x->m);`, not in one line. The device is read after f() then (0x00568730).
- Matrices are copied through four local copies of a struct of four ints with its own copy constructor (FourWords in ElementalView.h): 0x005406c0. The same with three gives 0x00514b80, Matrix4x3::CopyFrom, whose body is still missing in GameMath.h.
- Structs with a copy loop: View copies its eight numbers in a loop, so the members are a union with an array. Plane is four plain floats without a constructor.
- cl puts the vtable pointer into 8 bytes when a class has a member of type double: +0x04 is no member.
- Two named references before a vector subtraction change the order of the float code (0x005ad9e0).
- Whether the exe shows a call or an inlined body can depend on the body being visible in this file: NodeReferenceCode.h.
- matched/scratch/game_elemental2/va.py tries several rewordings of a function in one go: `python3 -B va.py <File> <addresses> <variants.py>`.
- **Locals share a place on the stack only when the called function has a visible body.** A local whose address goes to a function without a body in the file keeps its own place. Put the body of small functions like the constructor `AngleVector` (0x005d9200) into the header: cl 2005 did not inline it here, but the frame gets as small as in the exe. This replaces `noalias` in matched/.
- **The order of the two operands of a multiplication does not follow the text.** In long inlined functions it changed when a named reference or a local was added, taken away or moved before the place (`const Matrix4x3& localPlace = ...`, `Vec3& position = ...` before or after the matrix product, `Element* effect = ...`). Try these before other wordings; a self-assignment as FILLER in matched/ (`dir.x = dir.x`) can be replaced that way.
- Search from the matched text, too: change it step by step to the form in game/ and see which step breaks it. That is quicker than going from the game form to the match.
- Two `if (...) break;` with plain getters are not the same as one `bool IsFull()` with both conditions.
- A rotation that is copied as a block is an array of numbers (`float m[3][3]`), not three Vec3 with their own copy functions.
- `Map::Find` is `while (element != End() && element->m_key != key)`, with the operator!= of the kind of the key and the element on the left.
- An operator!= that returns bool but gives `mov eax,1` / `xor eax,eax` works on a pointer to the base: `const Nonce* value = &other; return m_value != value->m_value;`.
- An `int3` and a cleanup function without any visible object: the class has an operator new that is only `{ __debugbreak(); return 0; }`, and somebody calls `new X(...)`. The constructor disappears, its cleanup stays.
- Only the lower half of a 64-bit number is read: `(unsigned long)x.m_value`, not a function that returns all 64 bits.
- `value ? 64000 : (unsigned long)m_value` in one expression can take the place of `volatile`.
- `X* x = GetX();` once or `GetX()->...` each time decides the order of the registers; try both.
- A file that must call an inline function of a header must not see its body: include the header with the declaration only.
- The other way round: a function that does nothing (`OnTransaction`) disappears from all inline functions of the file that defines it. Such inline functions belong in a header of their own (DyconetHiveInline.h).
- A loop that tests at the top and jumps back (`cmp / jae / ... / jmp`) is `for (LocalUserIndex index(0); index.IsUser(); ++index)`. No filler is needed.
- Two counters that both go up by the size of an element: `Manager& manager = Manager::Get();` as a line inside the loop, then `manager.IsOpen(index)` and `manager.GetStorage(index)`. The same line keeps the test of a flag and the address of the element apart.
- Two pointers that go through a list together (`lea`, then `add ebx, 1; add ebp, 0x20` before the work): `for (; i < n;) { Record& record = records[i++]; ... }`.
- `const LocalUserIndex& index = owner->GetIndex(); LocalUserIndex user = index;` leaves an `add eax, 0x50` whose result nobody uses.
- `Memory* memory = Memory::Get(); memory->Free(...)` instead of the short function `Free(...)`: the pointer to the block is then read after the test.
- A size that is worked out first and then passed on (`unsigned numBytes = ...; Bitstream stream(numBytes, 0, 0);`) does its last `shr` before the pushes.
- `sizeof(a) == sizeof(b) && memcmp(...) == 0` differs from `memcmp(...) == 0` alone, although the first part is always true.
- A UserIdentifier that is made in the call (`Open(UserIdentifier(id), index)`) gives no check of the stack, a variable of that kind does.
- `Nonce id(false);` is a number that is not set.
- `unsigned long nameSize = m_nameCapacity;` just before the call, instead of the member in the call, orders the loads of the other arguments.
- `static const unsigned long kLowestTarget` with `Max(kLowestTarget, x)`: the number stands in the memory because the function takes references.
- 0x00637540 also breaks when LiveApi.h gets new functions; new ones for one class go into the header of that class (UserStorage.h).
- One table in the exe that two kinds use (the texts of NatType and ClientNatType): declare it once, and give the second kind only a function that reads it.
- When a number that was just stored is read back from memory before the next division, the store went through a function that
  returns a reference (`operator[]`): `values[0] = 1; values[1] = 6.5 / speed;` with plain members is folded by cl.
- 7.8000002 is `6.5f * 1.2f`: odd constants can be products that cl has worked out. Four of them had the same factor here.
- `v = Vec3(0, 0, 0)` and three single assignments give the same stores, but another order of the instructions around them
  (0x007dfa10).
- A static variable in an `inline` function has a guard of its own (`test [guard], al`). In a `static` function cl keeps the guard
  in a register from one use to the next.
- A local variable that is declared at the start of Load, although it is only used in one `if`, moves the stack place of the
  ClassKey copy (0x007e5a40, 0x007e5d60, 0x007e5510). When only that one offset differs, move the declaration.
- In a constructor of a small struct the order of the members decides the registers: `max` before `min` in 0x007e6270.
- A small inline function `NewNumber()` that takes the next number and returns it does what the trick `J_(n++)` did (0x007f41f0,
  from 40 % to 89 %).
- The UnregisterClass of sr::Object::Model (0x007f4180) does more than the others: it also frees the bone names.
- The scripts' actions and conditions of `sr` have the form of those of `gaia`. A generator (matched/scratch/game_sr_b/gen.py with specs.py) wrote the 19 files; 16 of them matched without a change to their own code.
- Starting values: when `Create` stores all members after the vptr in the order of the class, all of them are in the init list, also when the constructor itself shows the zeros before the vptr and another number after it.
- A test for a range (`x >= 10 && x <= 19`) becomes `lea/cmp/ja` only when `x` is a local variable; with the member itself cl writes two compares.
- `if (x) m = f(x) == n; else m = g(x) == n;`: write the store in each branch, cl joins the ends itself.
- **A store that does not move although nothing holds it: give the member a class with an operator= for the number.** `HighCapacityEmitterRibbon::StartParticle` has a volatile cast on `age = 0` in matched/. The member is a colour of four bytes; as `struct ParticleColor { operator=(unsigned) }` it matches without volatile.
- **A small vector class without a copy constructor** (EffectVelocity) gives another order of operands than Vec3, and cl copies it as a block. Try it for products that are only used once.
- **A named reference that is used** (`const Matrix4x3& matrix = *place;`, then only `matrix`) turned the last operands of `HighCapacityEmitterSphere::StartParticle`. An unused one does the same, but is a filler.
- `__forceinline` on the small random function: cl stops putting it in after some calls, the exe does not.
- Arguments are worked out from right to left: a small inline function `ReadNames(stream, first[i], second[i])` gives the order "second, then first" of the exe.
- A class whose destructor writes the vtable is not `novtable`, also when it is only a base class (Layer, BakedModule). Module, Emitter and HighCapacityEmitter are.
- The size of the class (Create) and the last argument but one of NodeClassData (the newest version: 2 for {0, 1, 2}, 9 for ten versions) belong to the check.
- **Compare names across all files, not only the ones just checked.** The bytes of `Layer` matched with SharedString, too; only the callee 0x00490460 (the SharedWString version of ReadValue) showed that the name is a SharedWString.
- Texts that are only put together for a log message stay in the code as unused `SharedWString` objects.
- `SharedWString name; name = m_name;` and `SharedWString name(m_name);` differ in where the exception state is set.
- A small function of a header whose body cl can see but does not inline (`SharedWString::operator+=`) tells cl that the object does not leak: then it drops tests and loads after the call. Give such functions their body.
- `Box result = bounds; return result;` gives the copy that the exe makes; returning the variable itself builds it in place.
- The order of `position` and rotation in `Matrix4x3::Set` decides the stack slots; a call of `SetRotation` alone does not.
- A plain struct is copied with `movq`, members that are floats one by one with `movss`, a struct with an own `operator=` on 4-byte values with `fld`/`fstp`. Look at the copy to see what the class has.
- The count of a file loop declared in the block of the `SharedWString` it is read with shares its stack slot with the counts of later blocks.
- A vector whose elements hold an object with a virtual destructor has a direct call of that destructor in its clean-up.
- cl jumps from `~vector` to `_Tidy`: the function in the exe is `_Tidy`.
- `GameMemory.h` has to come before a class with a virtual destructor, or the deleting destructor calls the wrong `operator delete`.
- INLINE lines of functions that few files use belong at the end of one .cpp, because every file that includes the header checks them.
- `float factor = 1.0 / divisor` (double division) is the division of a vector by a number.
- A function that is called in the exe where cl inlines it can stand in a file of its own (`MoverAIThreats.cpp`).
- The exe has `a - b` for vectors in two forms (`GetDifference` in `GameMath.h` is the second) and the loop of `Array::Resize` in two forms (`ResizeByPointer`).
- `check_game.py` does not notice a call of the wrong function of the same shape. Compare the call targets too (`refs.py`, `callcheck.py`): an apparent bug of the original was only a wrong name here.
- A small struct is copied as a block (`movq`) only when none of its members has a copy constructor of its own.
- Read the class of an element by its neighbours: the "Transform" of DropZone is really middle and radius, rotation and half size of a box.
- Load functions differ: GameType, Mission and Cinema match only with an early `if (errors->HasErrors()) return;`, GameTypeRounds and
  Entity only with the rest inside `if (!errors->HasErrors()) { }`.
- Fill an array of handles with `ObjectHandle<X>& h = m_array[i]; h = (X*)CreateFromStream(...)`.
- ResourceId() has to set its 64 bits at once (`m_value(0)`): filling an array then becomes rep movsd (0051d0d0). SkeletonGlue::Load
  then needs a local for the new body (`hkRigidBody* body = new ...; m_bodies[i] = body;`), or two registers of an address swap places.
- A change in a header that everybody uses has to be checked with all files, not only with the new ones: SkeletonGlue and nine animation
  files showed differences that no new file had.
- `return x == 0;` gives neg/sbb or xor/sete, `if (x == 1) return true; return false;` gives cmp/sete without the xor (0052a620, 0052b3d0).
- A second iterator over a list goes into a block of its own.
- Put the project headers in front of `<vector>`: GameMemory.h switches the checked iterators off.
- `v[1] = 0.0f` through an `operator[]` that returns a reference keeps the vector in memory, `v.y = 0.0f` does not (0052a040). It
  replaces the never executed call in matched/0052a040.
- A difference whose second vector is a copy (`GetDifference(const Vec3& a, Vec3 b)`) also keeps that vector in memory (0052a320, 0052a4a0).
- A getter that returns `const int&` instead of `int` moves the next registers by one (0052ac70, 0052adf0). A plain getter for a member
  can do the same where the direct access does not match: `GetParent() == g_physicsWorld` replaces the `o ? o : o` of matched/0052c2a0.
- Take a member that is used behind an `if` as a reference in front of the `if` when the exe loads its address before the jump (0052c2a0).
- `new (heapReference) X` has no operator delete that fits, so cl writes no exception state for it. When the exe has none around a `new`,
  the class does not have an operator new of its own (004ca690, 004cb170).
- A static of a type without its own copy constructor is copied as a block with movq (0052be60).
- An `mov [ecx], vtable` in front of the jump to the destructor of the base class: the class has a written destructor `virtual ~X() {}`.
- Pointers to member functions are 16 bytes long when the class was only declared before (ApplicationState). Fill such a table with
  `= { &X::a, ... }`; a constructor uses more stack. The function that fills a static member is called `??__E?name@...@@YAXXZ`.
- A class with virtual functions and a double: the first member stands at +8, not at +4 (GameClock).
- A register that lives over a call to a function of the same file depends on the registers which that function uses: finish the called
  function first (PickSpawnPoint and the constructor of Box matched only after Box::SetAround did).
- Free inline functions come into the second compile only with `// INSTANTIATE: T (*g_name)(args) = &function;`.
- Node::GetReferenceByName gets a wide text (0052b560 compares with L"m"). NodeLite keeps SharedString for the same slot, because its
  empty function (004a15f0) has the destructor of the text in place, which only SharedString has in game/ so far.
- A 64-bit number loaded with the high half in ecx and the low half in eax before a call: an inline function that takes the id by reference and copies both halves into two named ints (ResourceSet::Contains, 0x00561990).
- `float* distance = &list[i][j].m_distance; stream->ReadBytes(distance, 4);` instead of the address in the call decides the registers of a whole loop (0x00562230).
- `int level = n; if (level < k) { for (; level < k; ++level) }`: the extra test keeps a second copy of n on the stack (0x00562230).
- A named object pointer before a call (`Resource* resource = (Resource*)x->m_stream; resource->F(1);`) gives `mov eax,[..]` / `mov ecx,eax` (0x00546740).
- An array of 256 entries plus "read, then copy" was an inline function of the other class (VertexLayout::GetFormat, 0x00510d20): that explains the late store of the count in 0x00578170. Look for a stand-alone copy before trying barriers.
- `if (x == 0) return 0; return x->F();` gives the tail call with `jne`; the form with `?:` gives `je` (0x00578260).
- A map behind a small class of its own (ModeTable, 0x14 bytes, two unknown ints set to 0): the constructor 0x00564810 and the operator 0x00564480 show it.
- Quicksort: a `__forceinline` split function and a `__forceinline` recursive function with a function pointer. cl puts both into the callers, even through the pointer, and still writes the stand-alone copies.
- `for (int i = 1; j = i, command = commands[i], i < count; ++i)` is the insertion sort that reads one entry past the end (0x0057dfd0).
- Pointer and counter in one `for (…; ++i, ++command)` with a local count give the loop that counts down (0x0057e0b0).
- A function that gives back its argument decides the order of loading in its caller (DrawBucket::Add).
- `float squared = …; (float)sqrt(squared) * zoom` fixes the order in which x and y are loaded (0x00560770, replaces a FILLER in matched/).
- A `mov edi, edi` behind a loop can come from a second loop that cl found to be dead, here from a call with zeros as arguments (0x00562f10, replaces a FILLER in matched/).
- `new ((HeapReference&)g_heap) X` with the plain operator new leaves out the state for the clean-up.
- INSTANTIATE and INLINE lines for a template may stand at the end of the .cpp: then other files with the same header do not fail.
- `#pragma optimize("", off)` stands once and holds up to the end of the file. cl writes templates and functions it makes itself (`??_G`,
  implicit destructors) at the end of the file, so they come out unoptimized too. Inline functions of headers that are not templates
  stand in front of the switch and stay optimized; they are not put into unoptimized functions.
- Without optimization the stack places of the locals depend on the **names** of the locals. `names.py` shows the order for a list of
  names, `ren.py` finds better names with the same order. A local with the name of another one in an outer scope hides it: check that.
- Dead places on the stack of an unoptimized function show extra locals of inline functions. `T& entry = array[i]; x = entry;` is such
  a place: only the functions where the program reads through a reference have it.
- Whether cl puts small functions of a template into unoptimized code depends on `__forceinline`: Array and FixedArray (operator[],
  GetSize, Resize) need it. A copy that is called can still exist beside it.
- `while (i--)` and `while (i) { --i; ... }` are the same with optimization and different without.
- `??_G` of an unoptimized class must be a `// FUNCTION:` line in the .cpp; the compile with dllexport makes others.
- `const float& deltaTime = parameter;` can turn the order in which two numbers are loaded (0x004acba0).
- When a callee stands in the same file, cl knows which registers it leaves alone and keeps a number on the x87 stack across the call.
  If the exe stores and reads it again, make the callee an `inline` function of a header (0x004c0220 with 0x004bef60).
- The loop shape shows how the program counted: `for (j = 1; j < 9; j += 4) x[i + j - 1]`, and `int k = i + j;` first (0x004c3d80).
- A copy constructor that is written out (Vec4) makes copies go through the x87 registers; the implicit one does not.
- Overloads of a virtual function stand in the vtable in reverse order. An implicit destructor leaves no vtable store.
- `template Clamp` and plain inline `Clamp` differ: only the plain ones stay out of the unoptimized part.
- Functions that only return their argument are often `CastNode<T>`, one for each T.
- An enum type for a number in a file explains extra int temporaries when it is saved.
- Some functions depend on how the shared headers are written, not only on what they do: 0x0060ddf0 (RayCaster) on the number of names in
  GameMath.h, 0x0048c4e0 (File), 0x00620b50 (RagDoll) and 0x005b73e0 (Trigger) on the form of ~SharedWString. A test that puts back one
  changed header at a time finds the cause in a few minutes.
- A match does not show a wrong name of a variable. Look at the MORE THAN ONE lines of the refs files: they showed a wrong base class in
  AnimAction::RegisterClass. The "across files" lines showed the same for two calls in AnimTransition::AddPose.
- Name a local instead of a temporary (`SharedString plain(text); name = FromUtf8(plain);`) when the order of the destructors is off.
- A pointer to a singleton goes into a local (`UserManager* users = s_instance;`) when it is tested and then used.
- `void* parent = GetDesktopWindow();` as a line of its own puts the call before the pushes.
- `strncpy_s`, `wcsncpy_s`, `wcsncat_s` with an array use the templates of the C library; their copies stand in the exe.
- A plain `std::vector<T>` with the inline global new/delete of GameMemory.h (before `<vector>`) gives the copies of the exe; instantiating the class needs a default constructor of T.
- `PacketTime& time = packet->m_timeSent; time = GetNow().m_value;` changes which register takes the upper half.
- A small constructor `SocketBuffer buffer(data, size)` instead of two assignments settled the whole of a function with 4257 bytes.
- `const PortNumber& port = number;` keeps a store to the frame that otherwise disappears; no volatile is needed for that.
- `NetTime sum(milliseconds); sum.m_value = (sum.m_value + time.m_value) & 0xffffffff;` for a sum of times: with the milliseconds first.
- Log lines through NETLIB_LOG made the barrier in 0x00666560 and the filler in 0x00664490 and 0x006650c0 unnecessary.
- Comparing with `!(a != b)` through operator!= of the parts decided how often a loop was unrolled (0x00667520).
- `packet->SetTo(PortAddress(x))`, a temporary, gives no check of the stack; a variable of that kind does.
- Placement new without EH frame: the class has its own `operator new(unsigned, void* place)`, not that of `<new>`.
- A function that is called although it only returns a number (GetHeaderSize) must not stand in a header: define it in its .cpp.
- `add eax, -N` / `adc edx, -1` instead of `sub` / `sbb`: the parameter that takes the difference is unsigned __int64, not __int64.
- `mov eax,[x]` and then `cmp eax, N` for one single test of a member: the member was volatile (LiveRequest::m_result, written by LIVE).
- The byte check does not see a call to the wrong function. The line "across files" of verify_copy.sh does: it found LogBitUsage in place of SetIdle in Sprocket::Receive.
- `volatile` only stands at the declaration of a variable that other threads really change, with a comment that says so: the stop flag of `Generic::Thread`, the global handle table 0x011e8cf0 and the pointer in the log macro. Never to force a match.
- A 100% match does not notice a wrong call target or a wrong text: check the address behind each name as well (`tools/match/refcheck.py`).
- A function with variable arguments cannot be inlined, but cl still sees through it when its body stands in the header. That replaces the `noalias` trick for `Format` (0x0048b9b0, 0x0048d430); the same holds for `SharedString::Allocate`.
- `static` for a pointer changes the order of loads and stores: cl knows that nobody else has its address. If a store comes too late or a load too early, try the variable without `static` (0x0048d0b0, 0x0048d430).
- 0x0060ddf0 in `RayCaster.cpp` changes with every declaration in the headers in front of it. Try the order of the includes before its text.
- `new char[n]` does not become inline, `operator new(n)` does (0x00497510).
- Two variables in scopes of their own instead of one make two places on the stack (0x004977f0).
- A helper with a constant in a static local must be `inline`, not `static`: the test of the guard moves otherwise (constructor of `MaterialForce`: 90% and 100%).
- `RandomBetween` (0x004b2600) takes a `FloatRange` by value, not two floats. With two floats cl pushes integers, with the struct it copies through the FPU, and the function is called or put in place as in the exe.
- Assigning constants in the body of a constructor although the constructor of the member sets the same ones (`m_pause = FloatRange(0.0f, 0.0f)`) decides the order of the stores. Several ranges need one assignment each: a loop, or a named range that is copied, gives another order.
- A local that is used late can need a declaration at the very top: `int count;` in front of `Node::Load(...)` decides in which argument slot the `ClassKey` stands (`PersonDescription::Load`).
- An `operator[]` for a member array changes the constructor that fills it with constants (`Achievements`): the vtable was stored 6 bytes too early. Direct access to the array matches.
- `if (!a && !b) { ...; if (x == none) return; ... }` and `if (a || b) return;` put different registers into the rest of the function (`srEmitter::StartEffect`).
- A long inline helper that must go in place although cl calls it: `__forceinline` (`Component::SetRotation`).
- An array of six constants with a private nested struct needs `??4`-names written by hand; all other inline copies can be found by their class name.
- `RegisterClass` often stands at the end of a class, so the first function of a range on a map can belong to the class before. Check the text of the class name.
- Rounding up to groups: `((n * 16 + 127) & ~127) / 16`, not `>> 4) & ~7`. The division keeps the bits that cannot be set out of the mask (0x0ffffff8).
- `if (x) return 4; return y;` and `x ? 4 : y` in an inline function differ by a stack slot (EntityManager::SaveState).
- An inline member function for a value under a lock (`GetNumToDelete`) gives other registers than the same lines in the caller.
- A callee that gives its result back by value (`list[i] = Mixed(list[i], other[i], t)`) replaces `x ? x : x` on the target pointer: MixPose went from 98.7% to 99.9%.
- A color for the thread display is `Color`, not `Vec4`: Vec4 aligns the stack to 16 bytes (EntityManager::FinishObjects 6.6% to 100%).
- One wrong shared type can hold up a function elsewhere: with the full 64 bytes of ClipEvent, AnimPlayer::Redirect (0x004bfa50) matches without a change of its own.
- `EntityManager* manager = g_entityManager; manager->AddOrder(this);` pushes `this` straight from ecx; the direct call moves it to eax first.
- push_front and push_back of std::list differ in the place of the iterator; the orders go in at the front.
- Two list loops with separate stack places are two iterators in one scope; a loop with its iterator in a `{ }` block of its own saves 8 bytes of frame (0x004f3580).
- Search loop that returns the object: `T* x = i.Get(); while (x) { ++i; if (..) return x; x = i.Get(); } return x;`.
- `a < b` or `b > a` of two floats decides which one cvtss2sd takes first.
- `unsigned short n = (unsigned short)v.size(); IO::WriteValue(stream, n)` for a 16-bit count. A literal given by reference (`WriteValue(stream, false)`) uses the place of the parameter on the stack.
- `if (!m_flag) { ...; m_flag = true; }` differs from an early return.
- `(int)m_flags & kPlacing` compared with a number from 0x80 on gives `and ecx, 0xc0` / `cmp cl, -0x80`.
- /GS copies pointer and reference parameters into the frame. A parameter that looks like a pointer but is not copied is a class with one reference in it, given by value (Argument.h).
- `__declspec(novtable)` when neither constructor nor destructor stores the vtable.
- `if (a && b) return true; return false;` gives `mov al, 1` / `xor al, al`; `return a && b;` does not.
- Copying floats with fld/fstp shows a written operator=, copying with mov the implicit one.
- `call` + `ret` in place of `jmp`: the outer function returns nothing, the inner one returns a value (AIMap_Data::GetNeighbour).
- Small inline functions of an entry (IsUsed, AddUser, Release) form the address of the entry before the access to its member.
- A small function that is inline nearly everywhere but called in a few places can be two functions with the same text (GetGridOfSize and GetGridNumber).
- `int room = cell->m_index; int size = cell->m_grid; return GetGrid(room, size)->F(..);`: the locals give the order of reading and a second copy of the tail.
- `{ int version = kVersion; stream->WriteBytes(..); }` in a block of its own saves a stack place.
- `memset(m_hasGrid, 0, sizeof(m_hasGrid))` for two bools gives one 16-bit store.
- An array of bools read as `const bool* p = m_flags; return p[i];` with `const unsigned& i` gives `[eax + ecx + n]`, the direct form `[ecx + eax + n]` (0x005f0140).
- Getters of an entity that give back `const float&` or `const int&` read the value only where it is pushed; by value it goes through a register or a stack place first (AIMovement::Start).
- Marks copied through a reference to the group of marks (`PathFlags& own = m_flags;`) read the target first (0x005f0020).
- Copy the entry of a list into a local (`PositionInfo position(*i);`) in a `while` loop with `++i` last: in a `for` loop the counter is moved behind the destructor (0x005bc6d0).
- An unused `SharedWString` or handle can explain an EH frame with nothing in it (0x005bbad0).
- A .cpp without the FLAGS line in front is compiled without /MD: then all functions with throw are different.
- check_game.py needs hours for files that include DyconetConnection.h (the constant check grows with the square of the names). `matched/scratch/game_gaia3/ckf.py` does the same comparison for the named symbols in seconds.
- GameConnection.h must include NetListInline.h and NetSearchListInline.h.
- Overloads that differ in one 32-bit parameter compile to the same bytes: only the "across files" line shows a call to the wrong one (Entity::CreateFromModel with a HandlePool 0x0052ac70 or a HandleIndex 0x0052adf0; AreaOfOperation::GetFirstCenter 0x0059e740 and GetMainPoint 0x0059ed30).
- A `FloatRange` and a pair of floats look the same in memory. The call to 0x0048fa40 in Save tells them apart.
- A color that is written with 16 bytes and stands on a multiple of 16 is a `Vec4`, not a `Color`. An assignment of a `Color` goes through the FPU as a block (`rep`/`fld` in another order); `Vec4::operator=` gives the four `fld/fstp` pairs.
- `if (key.IsFromVersion(3))` gives `and/cmp 0x300000`; `if (key.GetVersion() >= 3)` gives `shr 20/cmp 3`. When a second test for a version stands directly inside the first one and only `cmp` is left of it, it is `GetVersion`.
- When the exe pushes the argument before the call that finds the object, the object goes straight into the call; when the push comes after it, the object was a local variable (`srEmitter* emitter = ...; emitter->SetActive(true);`).
- A switch in a function that is built in, with an argument that is only computed inside the branches, was written out a second time by hand or by a macro: the body has to be there twice (Action_Model::FinishStep and ApplyTo).
- An inline setter that takes a `const bool&` reads the value after the stores in front of it, with `bool` before them.
- The order of the zeros in a constructor of an iterator: members with a constructor of their own come first, a store in the body comes last (`LookupMap::Result`).
- `matched/scratch/game_sr_b/who.py` on the inline version of a file names the copies of container functions; with short ones the order in the exe decides.
- When a `RegisterClass` makes a second object after the class data (Condition_Effect, Action_Sound), the exe keeps dead stores to the stack that no plain form gave so far.
- An optimized matched text with `volatile` handle entries does not need it in game/: `ObjectHandle::LookUp` gives the same code. Exception: handles that are local variables (Action_Model::Follow and Fasten); there the exe loads the handle one step later.
- Numbers given to a log line through an inline function (`GetLow()`) are loaded before an inlined GetText() of the same line; a plain member (`.m_value`) is loaded after it.
- `used = value; used = Min(used, limit)` gives the dead store and evaluates the limit after the value.
- cl looks into a small function of the same file: a caller that passes `&local` can need it in another file.
- A parameter by value in an inlined function, or a difference through an `operator-` that returns an object, gives the dead store of the upper half of a 64-bit number.
- `NetTime now; now = GetNow();` instead of `NetTime now = GetNow();` settled three functions at once. In others the second one is right.
- `unsigned i = 0; while (i < count) { ...; ++i; }` instead of `for`: with it cl put GetText() out of line in log lines much further down (ReadPacket).
- Deleting one statement after the other and looking only at the open difference shows which statement decides it, also far away.
- `(a - b).GetLow()` against `(unsigned long)(a.m_value - b.m_value)` in the last block decided in which register the 0 of the whole function stands (Conduit::Update).
- Constants as double or float (`+ 30.0`, `* 3.0`) decide where cvtps2pd stands.
- A constructor that only calls a member (`MachineName(const char* name) { Set(name); }`): cl takes the address again (`lea`) instead of eax.
- `PlayerResult() : m_session(0) { m_user.Clear(); m_table = kSkill; }`: clearing a member again that its own constructor has cleared leaves no code but keeps the constant in a register.
- Two tests with `return false;` / `return true;` give al, one `return a && b;` gives eax.
- One more function in LiveApi.h breaks NotificationManager (0x00637540) again: new functions of xlive.dll go into LiveSockets.h or another header.
- Netlib::Logger has no virtual destructor: the second virtual function is Flush.
- The constructor statement order decides the code even among members of different classes; when a class of its own (TimedChance, FloatRange) is set in between, set its members one by one. Two assignments `m_low = 0.0f; m_high = 0.0f;` match where a constructor call or Set() of the same values does not.
- A member function that loops over `this` through a reference (`Vec3& way = (Vec3&)offset`) gives other code than the same cast written at each use; a small inline function `AsVector(offset)` is as good as the cast.
- `*this *= 1.0f / length` and three separate multiplications are not the same: try both forms of Normalize at the place itself, not in GameMath.h.
- An early `return true` inside of nested ifs, where the end of the function returns the same, moves the saves of registers. Leave it out first, then try it.
- Two branches with the same `return f(this, m_x, ...)`: if the original has one copy of it, `goto` into the second branch with a local copy of the value matches (Bot_Minion::GetDesire); a helper function does not.
- A getter that returns a class by value and is passed by reference: the compiler puts the temporary somewhere else in the frame when the address is kept in a pointer (`const Angles* direction = &target->GetOffset().GetAngles();`, Bot_Gust::GetDesire).
- Arguments that were evaluated before the object of a call: keep them in locals (direction, size, place) in the order right to left.
- End of FindObject: `both = entry.m_both; a = both >> 32; b = wanted; return a == b ? (void*)(unsigned)both : 0;`. With `a = entry.m_handle` State_Surprise::Update and two functions like it have a dead copy; without the local `b` SkeletonGlue::CastRay (0x00613580) differs, with if/return as well; with m_object as the result FindTeam and GetLeadingTeam differ.
- `m_threats.end()` kept in a local before the loop is visible in the code (CountTargets).
- A state file starts with UnregisterClass and ends with Register; Create stands before Register. The map gives Create/Register of one class to the next one.
- RandomFraction() is a function of the exe (0x004662a0); the inline form is RandomFloat() in RandomFloat.h. FloatRange.h had an inline function with the name of the first.
- A bool that goes through memory (`mov byte [esp+x],1/0`, then a load) can be the result of a comparison that is passed through `inline const bool& AsReference(const bool& value) { return value; }`.
- `ObjectListBase::Iterator i(list)` where `ObjectList<T>::Iterator` gives a second copy.
- An empty virtual function that a derived class calls with a jmp must have its body in the .cpp, not in the header.
- A small function that cl puts in place but the exe calls belongs to another .cpp. So the orders for projectiles are a file of their own.
- With `new` in a function that is put in place, the caller gets an exception frame. An unexpected frame shows such a function.
- If a store to `[esp+x]` (the state for exceptions) stands between the zeros of a member, that member has members with constructors of their own. `OrderReceipt` got a constructor and a real `ObjectHandle<Node>` for that reason.
- Values that are copied one by one, all through the same register (`mov al` ... `mov al`), went through small setters with the value as argument. Direct assignments change the register each time.
- `if (object) handle = ObjectHandle<T>(*object); else handle = ObjectHandle<T>();` uses the register of the pointer again, `handle = object` takes the next one.
- A struct that is copied number by number and not in blocks of 8 bytes has a member with a written `operator=`.
- An argument with a memory access is read before the object of the call is found. A local pointer for the object turns that round.
- `unsigned char` as the type of a yes/no function keeps `mov al,al` and a second `movzx`.
- A callback whose parameters are cast to their real types at the top matches only with typed parameters: the casts give new variables and free the stack places of the parameters. Give the function its real types and cast the function pointer in the constructor that takes it (CreateSrEvent).
- An unused look into the handle table (entry copied, never compared) is `HandleEntry entry; entry = g_handleTable[old & 0xffff];` (srEvent::Load).
- A constructor with an aligned stack that sets a matrix: a local Matrix4x3, SetIdentity, then assign (srEvent).
- `== 0` on the result of InterlockedDecrement: with a local `long count` cl compares with a register that is 0 already.
- A pass-through helper between caller and Array::Resize gives the stack places of the exe (SrBuyMenu, ResizeGoods).
- One `int i` outside for two loops, a separate `j` for the third; `const int& index = i;` keeps the order of address additions.
- `T winner = member; if (winner == ...)` decides which side of a comparison is loaded first.
- `ObjectHandle<Squad>& squad = GetSquad();` and `squad.Get()` as an argument gives the order of the pushes.
- A small member function defined in the class body but called in the exe: `__declspec(noinline)` when no other file needs it in place.
- `float& part = time;` instead of volatile when a parameter is read again from the stack.
- ResizeByPointer also fits the arrays of srEvent; Resize did not.
- Constants in a constructor: which register a constant gets shows how the live ranges overlap. When 0.2 goes to xmm2, 0.2 was needed while xmm0 still held the zero, so its assignment stands before the last zero. Two constants that share neither register nor time were nested: `low = 6; time = -999; other = 6` puts -999 in the second register. With this 100 variants were enough for State_TakeCover (22 assignments) where random orders gave nothing.
- `const Matrix4x3& transform = owner->GetTransform();` in a local before the use removes an extra `add eax,0x24` and settles the order of the arguments of AIMovement::Start.
- `x ? true : false` gives `test al,al; setne al`; so does a `char` member that is returned as bool. A plain `mov al,[...]` means that the member is a bool.
- `direction / sqrtf(d)` and `direction * (1.0f / sqrtf(d))` differ in the order of one product.
- An argument that is stored through `fld`/`fstp` into the frame after a later argument was pushed is the result of an inline getter that returns by value (`GetUnknown2C()`), not the member itself.
- An empty function whose result is thrown away explains odd code that sets a place to "nowhere" (State_Evade::GetWayOut).
- `key.GetVersion() >= 3 && key.GetVersion() < 4` for version checks with a shift, IsFromVersion for those with a mask.
- Separate `if (...) return 0.0f;` lines keep an early exit block; one condition puts it at the end.
- A getter that returns the inner struct (`GetBotRange()`) avoids an extra `add` that a getter of the outer struct leaves.
- 100% of the bytes is not enough: constants, texts and call targets are blanked in the comparison. In this round it hid 0.5 for 2.0 (Bot_MoveToFire::OnNoPath), two texts without their `\n` and `=` for `+=` (State_Guard::GetDebugText), and the wrong heap for four `new gaia::Search`. "exit 1", "wrong constants" and "across files" of verify show them.
- `gaia::Search` is made on the game heap by the State_ files (`::new gaia::Search`) and on the effect heap by Bot_Aim and Bot_MoveToUncover. Its own operator new (AISearch.h, g_gaiaHeap) is used by no file so far and may be wrong.
- GAME_LOG(level, category, (args)) goes through the Print templates, GAME_LOG_TO(level, "category", (source, "format", ...)) calls WriteGameLog directly. A bool given to Print is loaded with movzx into a temporary.
- Whether a Write/Read or list function defined in a header is a call or inlined depends on what the file can see: definitions that are calls in some files stand in a separate `...Inline.h`.
- Direct member or getter: a direct member (`m_isLocal`, `m_phase`, `m_livesTeam = 0xff`) and the getter or `TeamId(0xff)` give different registers and order.
- A class operator new must be `static __forceinline` to be inlined; a constructor called in `new` without an exception frame means that cl sees its body: define it in the header. Small functions that the exe calls belong into the .cpp.
- An exception frame in a destructor means that a called destructor can throw as far as cl sees: no `throw()` there, Enter/Leave by hand instead of a guard.
- `return x ? true : false;` for an int result gives `test/setne`, `!= 0` gives `neg/sbb/neg`.
- `!x` with `sbb eax,eax; add eax,1; test al,al; sete al` is an int function with two returns behind a function that returns `unsigned char`.
- A base conversion through a named pointer or an inline helper with a reference parameter gives the null check `test/je/add`.
- `int size = N; const T* value = values; while (size) { --size; Write(*value++); }`, with the count declared first, for arrays in messages.
- `<vector>` must come after HeapAllocator.h (it sets _SECURE_SCL 0), otherwise range checks appear.
- `unsigned n = m; (n - 1) * (n - 1)` gives `add eax,-1`; a variable for n - 1 gives `sub eax,1`.
- Named locals for default SharedString arguments keep the order on the stack; a small derived text class with `__forceinline` constructor and destructor is inlined in large functions too.
- dynamic_cast followed by a call that ends as `jmp` needs a named local first; `Get()->Leave(..)` gives the call through the virtual table.
- INLINE lines in a header that match only in files with another header visible go to the end of one .cpp.
- A missing exception frame can come from a small function whose body cl sees: with NetworkTrunkPortAddress::Set only declared, the constructor of LiveAdvertisedGame gets its frame.
- `verify_copy.sh` and paths: give full paths, it changes to the repo root first; with relative ones it checks the shared game/.
- New functions go neither into LiveApi.h nor NetMemory.h nor NetList.h (0x00637540 breaks); memory numbers of the network library go into NetMessageMemory.h.
- `int team = player->GetTeam().m_value; m_x = team;` (a named number between a getter and the member) changes the register that comes next; `new X(this, TeamId(m_team))` does the same for an argument.
- `SendRoundEnd(reason, winner)` with a TeamId by value, but the switch behind it uses `int team = winner.m_value;` from before the call.
- `{ TeamId none(0xff); m_x = none; }` loads the number from the stack, `m_x = TeamId(0xff)` over eax.
- A by-value getter of a member vector (`static inline Vec3 GetPosition(const Matrix4x3&)`) keeps the vector together on the stack; taking x, y and z one by one does not.
- An array member read through a getter that returns the array (`GetAreas()[2]`) is read again each time; a getter that returns the element is read once and early.
- `map->Contains(artifact->GetElement()->GetWorldPlace().position, 0.0f)` without a named reference stops cl from keeping the address of the handle in a register.
- In very long functions cl stops to inline small members near the end: `Vec3::LengthSquared` and `Length` are calls there though the text is the same.
- `a > b ? 1 : 0` in a bool function gives mov eax,1 / xor eax,eax; `if (!(x <= 0.0))` is not the same as `x > 0.0`.
- `int lead = a - b; int behind = lead / 2;` instead of `a -= b;`.
- An index over a small helper (`m_effects[ToIndex(team)]`, returns the number) can move the instructions of a whole switch.
- A `struct` that holds two positions in maps (`LookupMap::Result`) gives other stack places than two locals. 0x007d61e0 went from 60 % to 99.6 % with two locals.
- When a small function matches in one .cpp and not in another, look whether the function that it calls stands in the same .cpp: cl then knows which registers that one leaves alone (0x007b16c0 calls 0x007ac950). Move the called function, or use `CHECKED ELSEWHERE`.
- Small functions of the same .cpp are put in place by cl. When the exe calls them, the caller belongs to another .cpp.
- `int none = g_noResource.m_low;` as a local when the exe keeps half of the number in a register; `ResourceId x = list[i];` when it copies both halves first.
- Return a vector through a `Vec3& out` argument when the exe reads the static values again after the call.
- `Vec3 result; result = Vec3(...); return result;` instead of `return Vec3(...)` when the exe has a copy more (0x007aeff0, 0x007af190).
- `const Matrix4x3* place = &GetTransform();` keeps the pointer in eax, a reference does not.
- `float change = rate * time; x -= change;` and `double part = a * rest; out = part + b * share;` fix the order of the operands of sums.
- `return x > 0.0f;` gives `mov eax, 1` / `xor eax, eax`; an `if` with two returns gives `mov al, 1`.
- A test that the exe makes with `not al; test al, 1` can be written `((unsigned char)~(bits >> n) & 1) == 0`, when the inline function for the same bit does not give it (0x007ad000).
- 0.67 stands in the exe as the double 0.6699999868869781, not as 0.67f; only the check of the constants sees that.
- Functions that differ only in the target of a call "match" too: the check does not look at the name behind a call. Compare the list of `refs.py` with the addresses in the headers (`matched/scratch/game_sr_f2/t/addr.py` does that for a list of files). In this stretch it found eight mistakes, for example GetRoundsInClip and GetClipSize the wrong way round, StartUpdateBeforeStep instead of StopUpdateBeforeStep, and the quick slots of tech and magic swapped.
- `a() == b()` and `a() || b()` with the operands swapped can give the same bytes with other targets, see the line above.
- If the exe calls a function whose body is in the same file, cl knows which registers it uses. Then the body has to be visible (`AnglesCode.h` for `SetFromDirection`: 52% to 100% in `Gust::ActAt`) or has to stand in another file (`Hologram::IsRunning`).
- A length whose terms are read from memory first and converted then (`movss`, `cvtps2pd`) takes the vector by value: `GetLength(Vec3 v)`. With `const Vec3&` cl uses `cvtss2sd` with memory.
- In a function with a reference argument, `argument->member` and `m_member->member` are different values for cl (`mov edi,esi`). `NamedObjectIterator::Start` has to use its argument for `begin()` and the member for the end: 31% to 97%.
- `element->GetWorldPlace()` written out each time and one `const Matrix4x3& place` give other orders of `movss` (`Hearing::Update`: 97% to 100%).
- A `const T&` kept as a local variable and `object->member` written twice are different, too (`Glider::Vf17`: 45% to 100%).
- An object with a destructor whose exception state is set before the first real step has an empty constructor and a function that starts it.
- Named local for the result of `Get()` when the exe calls it before it pushes the other arguments.
- `return x == 0.0f` gives the 27 byte form; `bool can = a < b; return can;` gives `setb`; a `bool` parameter that is tested with `test bl,bl` must be bool in all callers.
- `throw()` at an external function (`Matrix4x3::CopyFrom`, `GetIdentityMatrix`) takes exception states out of constructors.
- A constructor that assigns all in its body, not in the list, keeps two zero stores.
- A `Vec3` given by value to a small static setter forces the copy.
- `v[0]` in place of `v.x` changes the order of sums.
- A destructor that is not declared leaves no vtable store in the deleting destructor.
- `x > (double)0.05f` gives `comisd` with 0.05000000074505806.
- When a loop has to go over pointers with `*i++`, write `Listener** listener = i++; (*listener)->F();`.
- A range with a default constructor that sets 0 keeps zero stores that a plain struct loses.
- A called destructor/_Tidy at the end of a long function where ours has it inlined: cl's inlining limit grows with the size of the caller itself, so a loop of the exe's function sat in an inline helper. Put the loop into a __forceinline helper (Bot_Tree::StartMove, State_Tree::StartMove).
- Colouring of the registers (owner in edi or ebp) hangs on the number of inline accessors: State_Panic::Enter only fits when two of the members (m_emotion, m_objectId) are read directly (friend) and not through GetEmotion()/GetObjectId().
- comisd operands in Bot_Ammo::GetDesire: compared as a class with one double (copy constructor + operator>).
- m_x = handle of an object: `m_next = pointer` (test for 0 inside) shared by "found" and "not found" instead of an if with two assignments (Bot_Weapon::GetDesire).
- Two equal ifs in both branches of an if/else survive only when the second one is written `if (done) {} else return`.
- A store to a local variable whose address goes to a function of the same file is dropped when that function never READS the
- "return owner->ApplySquadWeight(this, weight, GetNowhere());" stands written out at each place in Bot_TakeCover::GetDesire: a
- A const double& argument needs a copy of the time: an inline function that returns the double by value (GetTime(owner)); a cast is not enough.
- GetNearestNode(area, place, current->m_size): fetch the entity and the map into locals first, the size only in the call.
- Whole body in `if (target) { ... }` or an early `return`: the scheduling changes even in earlier blocks. Both forms are worth a try when only the order of instructions differs (Bot_MoveToUncover::StartSearch 89.8 to 97.8%, Bot_Flag::StartMove 95.8 to 98.4%).
- `const Matrix4x3& place = owner->GetTransform();` as a reference local in front of `obstacles.Add(PositionInfo(place.position, ...))`: the call comes before the arguments are pushed (State_MoveToFire, all its moves).
- The numbers of the EH states follow the order of the blocks in the source: a block with the lower number stands first, also when the exe has it last (State_MoveToFire::StartMoveFree).
- No local for an entity whose fields are read several times: `owner->GetSrEntity()->` at each place keeps the loads apart (Bot_Aim::Update).
- `mov edx, [stack slot]; push edx` of a slot that was written as a byte: the parameter is a bool, not an int (MoverAI::RequestSightCheck).
- An allocate() with the overflow test and a second bad_alloc: plain std::allocator with the global operator new, not HeapAllocator (FiringPlace).
- Static functions that are used in the same file get their arguments in registers; a float result in xmm0 also means a static function of the file.
- A `mov ecx, this` before a call that needs no object: the function is a normal member, not a static one.
- `char text[4]` in a class makes cl add a stack check to every function with a local of that class; a single `char` does not.
- `iterator end = list.end();` before the loop changes the whole stack frame of a function with an aligned frame.
- `if (!list.empty()) { ...; return x; } return 0;` puts the return of 0 at the end; the early return puts it in front.
- `if (a && b) no = false; else no = true;` is not the same as `no = !(a && b);`.
- `std::vector<X>` with the normal allocator: `allocate`, `reserve` and `_Insert_n` of the exe tell which allocator was used; the small copies fit both.
- A value read through the copy of the base class loads 64-bit constants through registers.
- A small struct, or a reference to it, changes the places on the stack; so do the scope of locals and small inline functions that read a value.
- `const int& size = other.m_size;` in the copy of an Array fits PlayerProfiles.
- `flags >>= n; return flags & 1;` in a local decides between eax and ecx; `flag ? 1 : 0` as an index gives setne, the plain bool gives movzx.
- `key.IsFromVersion(n)` compares with a mask, `key.GetVersion() >= n` shifts first.
- The bindings of DirectX come from the heap at 0x0127968c, not from g_gameHeap; the bytes are the same, only the address check shows it.
- Any function that callers call but that our cl inlines stood in another .cpp: declare it in the class, define it there, or in an ...Inline.h file for the files that did inline it (GetNumUsers 0x00641520, PartyState::Reset 0x006a07c0).
- A function named like a virtual one of a base class becomes virtual by accident. The check of the file itself does not see it, only callers do (Light::Restart / Node::Restart). matched/scratch/game_pcnet4/vchk.py compares the markers of a class with its table in the exe.
- An index of a text table that sits in other registers: a small inline function that takes the kind by value (0x00685a70). It replaces the FILLER and the volatile of the matched text.
- Print of GAME_LOG with several arguments is not inlined in long functions: GAME_LOG_TO.
- A comparison `cmp al, [other]` instead of `mov al, [other]; cmp [own], al`: use getters by value.
- `game->f()` over a pointer to the base class keeps the virtual call; the same call on the global object itself is direct.
- `UserIdentifier none; none.Clear();` where the copy of an empty identifier shows two sets of the unset value.
- A temporary of an align(16) type in a constructor aligns the stack frame: assign the members singly.
- `Base* self = this; self->Virtual()` for a virtual call at the end of a constructor.
- Any volatile access turns off the sharing of stack slots. Placement new on a heap reference gives no exception state.
- The checker does not compare the targets of calls to functions without a marker: compare the lists of calls by hand.
- Read the "across files" lines of verify_copy.sh: they found a call to FindUser where the exe calls FindPartyUser, a wrong heap for ShaderDescription, a wrong overload of HasClient and two wrong types of NodeReference, all in functions that "match".
- A local that is declared before the call of the base `Load` gives the temporary `ClassKey` its own place on the stack; declared after it both share one.
- A critical section without an EH frame in the exe: Enter and Leave are called by hand, there is no guard object.
- `new ((HeapReference&)x) T` gives no EH frame; an operator new of the class, or one that takes `void*`, does.
- A `std::vector` of a struct with one pointer and a constructor is copied with a loop and `push_back` gets a temporary. A vector of plain pointers uses memmove_s.
- An index that is passed by reference to a small search function (`FindFile(files, int& i)`) fixed the choice of registers in `HudRenderer::ChooseVariant`.
- A setter with `const float&` gives fld/fstp, one with `float` gives movss. A setter with `Vec3 place` by value makes the copy on the stack.
- An accessor that returns the string by reference (`GetText()`) keeps the call of `SharedWString::operator=`; the member itself gets it built in.
- `__declspec(align(16))` on a local struct gives the aligned stack frame.
- Two numbers of a `Vec2` copied one by one (`Set`, `Vec2 a(b.x, b.y)`) or both at once (assignment) are different code; the exe has both.
- A search in a map that returns the value or 0 matched as a small inline function that gets the iterator (`GetBitmap(icons.FindByCall(key))`), with the test for "nowhere" in a function of its own. Written out in the caller, the two ways out change places.
- `list.insert(list.end(), x)` and `list.push_back(x)` differ in the choice of stack places of a large function (`HUDWindow::Load`: 41% to 100%).
- Three dictionaries for each of three kinds: members `m_smallTechIcons, m_largeTechIcons, ...` matched, `m_techIcons[3]` did not (an array is built with the vector constructor iterator).
- The type of an argument that is only passed on matters: `OnButton(..., bool)` matched, with `int` two registers were swapped. The four-byte push does not show it.
- When `delete p` follows a write to `*p`, cl leaves out the test for 0. `DeleteMarker` therefore clears the object by hand before the delete; a destructor that does it keeps the test.
- Equal functions: the INLINE lines that `inl.sh` gives by order can carry the wrong type. `refs.py` compares every call of our code with the address that game/ gives for the name; it found a wrong address (`HUDTextContainer::Clear` is 0x009075a0) and eleven wrong type names.
- An explicit instantiation of a class template makes every member, also those that this type never uses: `return 0` in a member of `Dictionary` broke MissCineCoreAI, whose values are not pointers. Special helpers belong outside the class.
- When only the order of two loads of a dot product is off, try all mixes of a reference for one vector and swapped arguments in one go. Changing the operands inside the inline function does nothing; a named `const Vec3&` for one side does (0x007b2e90: 21 of 54 wordings match).
- Equal code in both arms of an `if` can be right: cl merges it by itself, but the registers of the whole function change (0x007b1a30: 10 % to 100 %). An inline function for such a piece can also spoil them.
- `const unsigned& grid` as the argument of a small inline getter with an array fixes the order of base and index in the address (0x007ad350).
- `object->IsA<T>()` instead of `GetClass()->IsDerivedFrom(...)` keeps cl from merging two equal calls (OnOverlapAdded: 45 % to 100 %).
- Named references for the arguments before a call fix which register gets which (OnOverlapRemoved).
- A sum over the four parts of a vector as a loop gives another order than four lines (CollectContacts).
- The exe has two tests for "nearly zero": one with the global g_epsilon, one with 0.0001f. The constant tells which.
- `other = Nonce()` stores through registers, `other.Clear()` does not. An `else` with its own Clear() can be right where one jump to a shared end is not.
- A getter that returns `const T&` or a plain value (`GetHitByOther()`) can turn a comparison round, also far away from its place.
- `Obfuscated::Get` loads the key first in some functions (`GetKeyFirst`).
- `using` declarations for several base classes remove the test for null when a pointer is cast to a base.
- A map function that takes the key by value (`Has`) and one that takes it by reference (`Contains`) are both needed: the exe copies the key in some places.
- In `DialogueControl::Load` (0x008ae0b0) and `VocalizationTable::Load` (0x008afa90), resizing `Array<ResourceId>` to 11 on older stream versions matches with `ResizeByPointer(11)` (not `Resize(11)`) and an early `if (errors->HasErrors()) return;` after `Node::Load`.
- In `VocalizationTable::~VocalizationTable` (0x008af3b0), caching `Entries::iterator end = m_entries.end();` before the delete loop keeps the end pointer in `ebp` instead of reloading it after each `delete *it` call (194 -> 185 bytes, exact match).
- `sr::Vocalization` has 4 bytes of padding at `+0x3c` because its six 16-byte color fields (`+0x40..+0x9f`) are 16-byte aligned `Vec4` values, not 4-byte aligned `Color` structs.
- `sr::VocalizationTable`'s entry vector uses a `HeapAllocator<T>` subclass (`ShadowrunAllocator<T>`) that allocates from `g_shadowrunHeap` (`0x01942e4c`), matching the `GaiaAllocator` pattern in `GaiaHeap.h`.
- A function that does not use `this` can still be a member: when a caller keeps ecx free and takes ebx in its place, it is no static function (`Strangle::Destroy`).
- When the exe pushes the address of a local where cl pushes the result of a constructor, the text has a name: `SharedWString text(L"");`. If it is destroyed before the next line, it stands in its own block.
- A string that is set to 0 before the call is an argument by reference, not a result (`MakeObjectName`).
- `Vec3 position = GetPosition(object->GetTransform())` with a small static function reads x, y, z over the returned pointer; a copy written directly adds 0x24 first.
- Mixed numbers: `unsigned id = model->GetId().m_low;` and then `value.Get(id)` gives another choice of registers than all in one line.
- `model->m_array[i]` as the argument itself, not `models[i]` over a pointer taken before the loop.
- A destructor with `iterator end = list.end();` before the loop keeps the end in a register.
- A handle found by its index through a small struct with a member function (`BipedFinder`) keeps the registers of a loop.
- Teleport: values are reached through `Array<>::operator[]`; a local for the owner before SetAttachments; getters for y and z only where the exe loads x later.
- Vision::Update: a whole vector is assigned (`Vec3(0, 0, 1)`), not three members.
- SmartlinkElement::Draw: `float spin = speed * time; spin = fmodf(spin, 6.2831853f);` takes the place of a volatile local.
- Smartlink::SetTarget: ids compared by m_low and m_high; `bool isEnemy` as a local. CastRay takes the group as unsigned short.
- Explicit instantiation (`INSTANTIATE:`) also works with private nested types.
- A class with a constructor as a by-value argument: the implicit conversion `f(LocalUserIndex::kNobody)` builds the value in the argument slot (`push ecx; mov eax, esp; mov [eax], 4`), the written `f(LocalUserIndex(LocalUserIndex::kNobody))` gives `mov eax, 4; push eax`. Both occur in the exe.
- `GetValue()` instead of `.m_value` changes the rotation of the registers.
- Unnamed temporaries do not share a place on the stack, named locals in separate blocks do.
- When an inline constructor calls a function that is only declared, cl gives it the address with `lea` again; when cl sees the body, it pushes the register it already has. A class (UserName) can need the one form and its derived class (FriendName) the other.
- `std::deque<T*>` with the standard allocator has allocate and _Allocate functions with a length check; the allocator of the engine does not.
- `no_docs.py` wants the file names without `.cpp` or `.h`; with the ending it finds nothing and always reports 0.
- `CHECKED ELSEWHERE` is needed for 0x0063c2d0 and 0x00656d30 in every file that includes GameConnection.h and does not use them.
- A byte match does not show a wrong name behind an address: six orders of XUICommands.cpp first used the wrong queue, and one lookup and one heap had another address, all with 100% of the bytes. `refs.py` (a name with MORE THAN ONE address) and `names_vs_addr.py` found them.
- NotificationManager.cpp (0x00637540) depends on the number of names in LiveApi.h; new functions of LIVE need a header of their own.
- `LookupMap::Result` iteration (`Save`, `End`) and lookup (`GetShot`): default-construct the `Result` local first and assign it on the next line (`ShotMap::Result found; found = m_shots.Find(name);`) instead of copy-initializing it. Copy-initialization elides `operator=`, whereas separate assignment emits the `if (other.m_map != 0)` check seen in the exe.
- In `srCinema::GetShot`, declaring `ShotMap::Result found;` before `if (name.IsBlank()) return 0;` puts `xor ebx, ebx` before the blank check so the null sentinel is already in a register when `Find` returns.
- In `srCinema::Load`, declaring `int count;` before the `gaia::gaiaCinema::Load` base call (and using `m_shots[name] = 0` with `i++`) matches the stack layout and register allocation of the exe.
- Files that pull in `AI.h` STL templates (such as `SrCinema.cpp`) need `// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD` at the top so the STL inlines compile with the same CRT linkage and code generation as the exe.
- `ObjectListBase::Iterator::GetCount` (`0x00570540` from `ElementalGroup.h`) is not emitted in translation units that never walk group children and needs `// CHECKED ELSEWHERE: 00570540` (same as `SrPlayer.cpp`, `CameraShot.cpp`, and `SrWorld.cpp`).
- Two members of the same small class that stand side by side can be an array: `FloatRange m_ranges[2]` instead of m_range and m_otherRange moved a
- A call that stays a call although cl inlines the same function elsewhere: cl does not inline inside a `?:`.
- `AngleVector.h`/`AnglesCode.h`: whether the body of Angles::SetFromDirection is visible changes the caller although it is called either way
- Comparing a point with `!=` against GetNowhere() and writing the three comparisons out differ: the second form keeps "not equal" as the fall
- `movzx eax, ax` of a value that is already in eax: the 16-bit number goes through an int local before the call.
- `if (!data) return false; return data->HasGrid(...)` in an inline helper and the same test written with && give different registers.
- `if (a == x) return true; if (b == x) return true; return false;` instead of `a == x || b == x` for bool functions.
- An iterator named outside the loop, `const Matrix4x3& place = ...` before the PositionInfo and one accessor in between for only the first of three
- A getter that returns `const float&`, kept in a `const float` local, gives `d * d` in double; one that returns `const int&` keeps the later read from
- A destructor that the class does not write out does not set the vtable; `virtual ~X() {}` does.
- `const Matrix4x3& transform = ...` as the first local: the call comes before the floats are pushed.
- `new ((HeapReference&)g_shadowrunHeap) X` for a class with a heap of its own.
- `ret n` of the exe shows a wrong list of arguments in our headers; found for two functions here.
- `names_vs_addr.py` found a wrong callee that the byte check cannot see: srAI::SetSpeed calls 0x005f4cc0 (SetMoveInput), not 0x005f4d70 (SetPush).
- Members stored in the constructor in the wrong order can match there and still spoil Create, where the constructor is inlined (Bot_Purchase).
- Separate `int` fields vs a 2-element `int[2]` array in a struct with a non-trivial 8-byte member (`ResourceId`): MSVC's synthesized copy constructor and `operator=` copy an `int[2]` array differently from two separate `int` fields, affecting every `std::swap`, `std::_Push_heap`, `std::_Adjust_heap`, `std::_Insertion_sort1`, `std::_Unguarded_partition`, `std::_Make_heap`, and `std::_Sort_heap` instantiation (`LoadOutPref::Wish`).
- `sr::WalkableList<T>` (`0x18` bytes) inherits `std::vector<T, HeapAllocator<T> >` and holds a trailing `ResourceId m_unknown10` at `+0x10`; its forwarding `size()`, `operator[]`, `Resize()`, and `Sort()` wrappers explain the paired wrapper vs `std::vector` copies in the exe.
- `LoadOutPref::States` is `std::vector<gaia::State*, GaiaAllocator<gaia::State*> >` (confirmed by the shared `_Insert_n` call at `0x005ca670`).
- `LoadOutPref::Wish::Load` and `AbilityWish::Load` take signed `int version` (not `unsigned`) for signed `jl` comparisons; `AbilityWish::Load` and `AbilityWish::Save` are inline in `SrLoadOutPref.h`.
- `LoadOutPref::Load` needs named `TeamId` locals (`TeamId team(...); m_team = team;`) and `key.GetVersion()` at each version check to match `0x008a2c70` (1262/1262 bytes).
- Which registers and which order of loads cl picks depends on small inline functions: try a condition written out next to one hidden in a function (0x007a7750), and a reference to a member before it is changed (`int& count = m_count; count = place + 1;`, 0x007a7bc0).
- The natural form can match where an earlier text needed tricks: two-dimensional indexing in the plain loop matched 0x006fd460, and one named product beside three unnamed ones replaced a volatile store in 0x006fee80.
- `x - y` with parts copied by value: copy the member into a local Vec3 first.
- A growing array: `if (page >= array.GetSize()) array.Resize(page + 1)` and GrowTo are different code; try both.
- cl keeps nothing in registers over a call that it does not see. When too much is stored again after a call, the body must be visible (Box::SetAround, `BoxCode.h`). The other way round SetShaderBall must not have a visible body.
- A block of its own `{ }` around a part of a function changes the order of the instructions.
- `cmp eax` instead of `cmp al`: keep the bool in a local unsigned. `mov al; test al`: read the member through an inline function.
- Assign in each branch instead of through a shared pointer.
- cl 2005 cannot deduce a template argument that is a reference to an object; such names contain `$E?`.
- A member function with an unused `this` shows as `ret N`: do not make it static.
- The heap of an array is not seen by the byte check, only by the check of addresses (names_vs_addr.py). A script that names inline copies must compare the heap as well (auto3.py).
- A class without a function of its own that creates it is registered with 0.
- A member function that needs `==` of the entry belongs into a member template, or `template class ArrayList<...>` no longer compiles for entries without it.
- Draw functions of the panels are decided by the order of loads. Products written out (`Vec2 title(m_titlePlace.x * scale.x, ...)`) and the same product in a small function give different orders; mix both, one place at a time (HUDBinding::Draw needed three written out and the others not).
- `const float& x = offset.x; place.x += x; place.y += offset.y;` turns one pair of loads around (HUDPause::DrawBitmaps); `float& x = offset.x; x *= scale.x;` another one (HUDControl).
- The operand order of a commutative float product depends on how deep the inline functions are nested (`Vec4::Mix` calls `MixInPlace`).
- `Vec2 a = b;` copies with integer moves or movq, `a.Set(b)` number by number with floats. A type whose copy constructor sets the numbers in its BODY gives fld/fstp as a parameter by value (`CopiedPlace.h`).
- Members that are only loaded and saved: the copy constructor in a vector shows the type. fld/fstp = float, mov = int (HUDControl::Part).
- Passing the storage in and returning a reference to it (`const BitmapRange& GetRange(BitmapRange& range)`) explains zero stores that nobody reads.
- A named `SharedWString text(...)` instead of a temporary changes the registers of the whole function.
- `for (int i = 0; i < 7; ++i) { Entry* entry = &table[i]; ...` ends with an address compare and `jl`; a loop over a pointer counts down.
- A local copy of a member pointer before its first use swaps esi and edi (HUDBinding::OnButton).
- A `bool` parameter whose dead stack place is not used again is really a bool; an `int` one is used again for a float.
- Two copies of the same constant (red, blue, white, zero) in the exe are two functions with a static each. The byte check does not see which one is used, `refs.py` of game_hud2 does ("DECL STATIC").
- `??__E` (fills a static table at the start) and `??__F` (destroys it at the end): tables of equal size give equal bytes, look at the pushed address for the right one.
- Data of 16 byte alignment inside a static table: `__declspec(align(16))` explains the unknown padding members.
- Which allocator a vector has is not seen by the byte check of the functions that call it. `HeapAllocator` has allocate as a member (thiscall, 76 bytes, heap 0x011e86e4), the usual `std::allocator` calls `std::_Allocate` (139 bytes with the check of the count, heap 0x011e86d8). All panels but HUDPause and HUDBuy have `std::vector<HUDBitmap*>` with the usual one. With the right one the copies of `_Insert_n`, `_Uninit_copy` and of the copy constructor match that did not before (HUDControl::Part).
- Equal copies for several element types follow each other in the exe in one fixed order (here HUDBitmap, Marker, Look). A search by bytes gives the names in the wrong order; the callers decide (t/kn.py, t/cal.py of game_hud2).
- `ObjectHandle<T>::Get()` is the out-of-line call, whereas `LookUp()` is the inlined `FindObject`. In `Dialogue::ExpandSoundName`, replacing `entity->GetElement()` with `(Elemental::Element*)entity->GetElementHandle().Get()` and `gameType->GetCarriedThing(0).Get()` closed an 88-byte diff and matched 100%.
- Keep inline constructors in shared headers free of `ObjectHandle<T>(const T&)` on forward-declared types (`DialogueControlEntry`), or other translation units that only include the header without the full class definition will fail to compile.
- Putting a thin derived class (`sr::srBipedAnimStateEngine`) in its own `.cpp` file prevents MSVC `/O2` from inlining base constructors and `Load` into it, matching the original `.obj` boundary (`bad_alloc::_Msg()` static address differs from `BipedAnimStateEngine.obj`).
- Inline accessors in `SrWeapon.h` (`GetMarker364`, `GetInsideMarker378`) differ from out-of-line calls in `WeaponAnimStateEngine` (`PlayOverlay`, `UpdateShotOverlay`), producing a 3-byte diff when called from another translation unit.
- `ObjectHandle::LookUp()` uses a single fixed volatile-entry read order; functions in the exe that mix two different inline handle-lookup schedules or require a barrier after `LookUp()` cannot match without forbidden `volatile` or `_ReadWriteBarrier()` tricks.
- Small `__forceinline` helpers (`TryPlayMovementOverlay`, `IsHolderStateFinished`) reproduce repeated inlined checks without adding extra stack slots or changing register allocation.
- When matched/ has a clean match and the real classes do not match, change the text of matched/ towards ours one difference at a time. What breaks the match is the mistake.
- A function that does not use `this` can still be a member: `Magic::CastRayForPlace` as a static function cost Strangle::ActNow 66% (other registers in the whole function).
- Visible bodies: `MatrixFromAnglesCode.h` (Matrix3x3::SetFromAngles) for Strangle::ActNow and Action_Animation::FinishStep, `AnglesOfMatrixCode.h` for Minion::CreateObject (10.8 to 95.2%).
- A row of a matrix written through the array, `(&local.x)[3] = place;`, instead of `local.position = place;` decides the operand order of the product that follows. The same for a copy of all rows in a loop (Minion::CreateObject, 99.4 to 100%).
- Operand order in `v[0] * place[0][0]`: an inline function that gives the number of the matrix by value turns it round.
- `MakeIdentity` with the constants read each time, against `Matrix4x3::SetIdentity` with two locals: the exe has both.
- A difference that goes directly into a constructor, `Angles direction(Vec3(*place) - Vec3(frame.position));`, not through a named vector.
- `if (manager->DecidesTeams()) { ... }` around the whole body instead of an early return can change all registers.
- An argument of a small class by value is built in the place of the argument; `mov eax,[eax]; push eax` means a plain number that is taken as the class inside.
- `value != false` for a bool gives cmp/setne instead of a copy.
- `float& t = m_member; t = 0.0f;` holds the order of the loads that follow.
- Loops that remove entries: read the entry, `++i`, then look up the handle.
- `CameraManager.h` keeps existing public field names (`m_unknownF4`, `m_aimedName`, `m_unknownFC`, `m_aimedObject`, `m_isOnEnemy`, `m_isOnTarget`, `m_unknown106`) so `HUDReticle`, `HUDGameType`, and `HUDNavPoint` all compile and match cleanly without edits.
- `AngleSpring` (`008f17f0`, `008f18b0`) uses `Vec3::NoDirection()` (`0x01279318`) rather than `Vec3::Zero()`.
- `s_versions[] = { 0, 1, 3 }` matches `0x00f5dfc8`.
- `AlignToTarget` (`008f9080`) drops from 92.0% (424/424 bytes) to 42.2% (320/424 bytes) when `Matrix4x3::SetPlace` is used instead of direct field assignment.
- In `srMissCineCoreAI::Load` (`0x0089e6b0`), reading the 2-byte count into `unsigned count = 0; stream->ReadBytes(&count, 2);` and reading each `ResourceId` via `stream->ReadBytes(&id, sizeof id)` produces the exact 8-byte aligned stack layout and matches 100%.
- In `srPlayerAI::RegisterClass` (`0x0089ea00`), the `s_versions` table at `0x00f5a638` for version 3 is `{ 0, 0, 0, 0 }` rather than `{ 0, 1, 2, 3 }`.
- In `srMission::Projectile`, using plain `std::vector<Projectile>` (instead of `HeapAllocator`) with an explicit default constructor `Projectile() {}` matches the compiler's `std::vector` container copies (`0x008b63a0–0x008b7e90`).
- The body of a noinline inline function (Angles::SetFromDirection) that the compiler can see lets it reuse the place of the argument on the stack. Only
- A variable without a value that a function sets at each turn of a loop: a constructor in the loop gives other places than a variable outside with
- RayCaster.cpp (0x0060ddf0) changes with new members in TeamId.h or GameMath.h. Put such helpers next to their users.
- `point.y += GetY(way)` through a small forceinline getter exchanges the two loads of one sum. Which of x, y, z needs it has to be tried.
- `Square(range.m_high)` with a `const float&` parameter instead of a value: FindFreeStretch 93 to 99.5 %.
- A difference as copy and three subtractions (`Vec3 r(a); r.x -= b.x; ...`) is a third form beside operator- and GetDifference (FindReachableNode 94.6 to
- `int size = from->m_grid;` as a named local before a call chain gives the order of the loads (CanJumpOnGrid 96 to 100 %).
- Small helpers with (area, block, cell) as three ints instead of the whole expression: CanJumpOnGrid 26 to 96 %.
- Three equal ways to reach a cell matter: CheckPart(area, block, cell), LookUpArea(i).m_blocks[..], LookUpAreaOf(cell); try all. The helpers have to be
- Writing an expression twice instead of a named local removes the need for a volatile cast (GetCell); the order of the factors that of a `__restrict` (GetAreaIndex).
- A struct passed by value with a copy constructor in the reverse order of its members keeps the order of the loads (HasEnoughNeighbours).
- The code of a helper written out in the function changes how much cl still inlines (Load 42 to 100 %).
- One iterator declared before all clean-up loops decides which places the variables get (ReadCharacter 99.6 to 100 %).
- Bool members read through `bool GetX() const` keep the order of the registers; a bit is tested through a bool getter and cleared through a setter.
- A struct that copies its ints with mov and its float with fld/fstp has a written operator= and copy constructor (NearbyThing).
- names_vs_addr.py found two wrong callees in CanReach that the byte check cannot see: both calls go to 0x005dbd00, not 0x005dbb80. Refill refs before running it.
- One list class can stand behind several panels: WalkableList is a vector with two more numbers, and a walk that knows its list.
- `T& operator[](size_t i) { T& entry = this->_Myfirst[i]; return entry; }`: the named reference decides the order of base and index in the
- `scale.Set(m_scale)` and `scale.x = m_scale.x; scale.y = m_scale.y;` differ far away from the line, in the operand order of every later
- One `Vec2 way` for the whole function, then `way = m_place; way *= scale; place.SetSum(origin, way);`: the copy uses two integers.
- The money of a player is read in three equal ways (Get, GetKeyFirst, GetByParts). The order of the loads says which one.
- An iterator that is declared first and assigned in the next line gives other code than one that is initialised.
- The same end of two branches (a sound) has to be written in both branches when the exe has it twice.
- Copies of vector code for types of equal size have equal bytes, so a marker can have the wrong type. "TWO" of refs.py shows it: one name
- A file-static flag instead of an extern one changes the order of instructions (0x0070d2f0).
- `Base* p = &g_object; p->Virtual()` keeps the store of a by-value argument's address and the virtual call (0x0070cb20).
- Constructor stores keep their order through a reference in a `__forceinline` helper. `new ((HeapReference&)heap) X(...)` gives another frame than a class operator new (0x007111e0).
- `Format` for wide texts needs its body and that of `SharedWString::Allocate` in sight: SharedWStringFormat.h.
- A `__forceinline` helper that holds the whole block and takes its results by reference makes cl inline a virtual destructor. The same kind of helper around an iterator loop repairs the alignment of the loops behind it (0x007d0780).
- `int kind = KindOfState(state); return kind ? kind : 1;` replaces a `_ReadWriteBarrier` (0x0070cae0).
- A second declaration without a body (`XByCall`) forces a call where the exe has one; `throw()` on it avoids the store of the exception state.
- `bool isReady = !x->Vf02(); f(isReady);` gives `mov [esp],al; mov ecx,[esp]` (0x007873c0).
- `x = RaceIdentifier()` instead of Clear and a text gives the order of the stores (0x007875e0).
- `GetFlag(kRunning)` with an int argument instead of a bit accessor rotates eax/ecx/edx for the rest of the function (0x00787840).
- `while (!i.IsNobody()) { ... ++i; }` leaves the test at the top; `IsUser()` rotates the loop.
- A do-while over an array that also holds the key is not unrolled, a for loop is (0x00788e20).
- `if (a == b && ...) return false; return true;` and not `||` for an operator!= (0x004ca030).
- Named locals instead of temporaries: `double end = GetExactSeconds(); double rest = k - (end - start);` (0x007cd430, 0x007d0400).
- `mov reg, [x]; test reg, reg; jg` at the end of a wait loop, not `cmp [x], 0`, shows a volatile variable (0x0126b688).
- The parts that all states of the application have in common (clocks, waiting for the picture, lock of the tree) are in ApplicationFrame.h.
- The initialisers of the application states all have the same bytes, so the check accepts a wrong address: look in the exe which functions and which variable each one stores.
- `names_vs_addr.py` found two wrong names that the byte check accepts: `srPlayer::s_class` for `humanPlayer::s_class` (0x00710430) and the class of the base for that of srApplication (0x0070c550). Run it before every hand-in.
- Two inline getters in a row (`object->GetClass()->GetId()`) can give other registers than one getter that reads through the field (`m_class->GetId()`). When only a register differs, try with one step less: for `m_size - m_position` one getter of the class instead of two changed the whole function (0x00860050 from 13% to 99%).
- `GAME_LOG` and `GAME_LOG_TO` differ in the registers of the whole function. In a long function with several log lines try `GAME_LOG_TO` first (0x0085dab0 went from 19% to 99.7%).
- A local `const T& id = object->m_id;` in front of a call changes the order of eax and edx at the call.
- Two fields that are set to a default and at once to another value belong to a small struct with a constructor of its own.
- A byte that is written into a stream gets its place on the stack from the function that writes it: a `static inline` helper with a value parameter gives a slot of its own, `WriteBits((unsigned char)kMark, 8)` another one.
- `new (heap) T(...)` without a matching `delete`: the constructor keeps its exception table, but the caller has none. That is the reason when `throw()` at the constructor helps the caller and breaks the constructor.
- A const float that is read from memory after a test, and not before it, is a field of a const struct in the file, not a number in the code.
- `__forceinline` for all functions of a small vector class with value parameters gives the constants of the exe (FloatVector.h).
- A `bool` operator with `return a || b;` gives `mov eax,1`, with `if (...) return true; return false;` it gives `mov al,1`.
- `INLINE` lines of nested classes and of `??_G` stand at the end of the .cpp that uses them; in the header they fail in other files.
- `??_G` of a class without virtual functions exists only in a file that deletes such an object.
- qsort is called through a jump of the library (0x0085b590) when it is declared without `__declspec(dllimport)`.
- check_game.py cannot see that a wrong field of a global is used: the address of the field is filled in by the linker. names_vs_addr.py finds it, when the global has its address in a comment: "goes to 0193e524, comment 0193e520" meant that the field 4 bytes further on is the right one (`m_hostGameClient`, not `m_localGameClient`).
- **A copy or a load can move over a store only when cl knows that the address of a local does not get away.** When a function gets the address and the exe still mixes the loads, look for the text of that function: it was an inline one in a header (Bounds::SetUnion, 0x006ac4f0, for 0x00973e00). The caller of the caller changes too (0x00975950).
- `(this)` that is pushed as an argument as well looks like a `__stdcall` function with two arguments: `lea ecx, x; push ecx; call` may be `x.f(x, y)`.
- A guard with `: m_lock(lock) { lock->Enter(); }` stores the address first and takes a slot more than Generic::LockGuard (`EffectLockGuard.h`).
- `const Array<T>& a = m_member; a[19]` after a store into a member keeps the load behind it apart from the store.
- Memory whose size is read back from the member (`m_size = size; m_data = new T[m_size]`): Array::SetSizeReadBack.
- An array of handles that is copied through references: Array::ResizeByReference.
- A lone `memset` with SetIdentity matched as a member function and not as the same lines in the loop (View::Reset).
- A class with virtual functions is copied member by member. A copy constructor that is written out with an initializer list took 0x007ca940 from 9.5 to 100 percent.
- A struct derived from Quaternion gives another order of the SSE code than one of its own with the same members (0x007ca050).
- A random number whose steps have locals of their own turns the operands of the mulsd round (0x007cbbc0).
- `extern const float` and a literal with the same value give other code; so does an `extern const double` against a literal that cl can shorten to a float (0x00973780).
- For vector code try a class of its own whose operators go through one Scale function (LightVector in `SrEntityLighting.cpp`), and a reference to one factor plus a local for the other.
- `Vec3 difference(a.x - b.x, a.y - b.y, a.z - b.z)` instead of `a - b` loads all three numbers first (0x007a0ad0).
- An argument that has a local of its own is loaded before the call is prepared (`int player = ...; GetBounds(player)`, 0x007a0950).
- A Vec3 that the exe copies as a block: memcpy from the static, and `return Vec3(eye)` so that cl builds a second one (0x009736b0).
- `entries.push_back(&copy[i])` and the same with a local pointer are different code (0x009761c0).
- emit.py in the work folder lists what cl writes for a file without a marker, next to the functions of the exe with the same bytes. That finds the copies of std::vector and std::sort in one step.
- `std::list<T, Alloc>` whose element type `T` lacks a default constructor (such as `sr::srPlayer::Share<double>` and `sr::srPlayer::Share<float>`) cannot be explicitly class-instantiated because `std::list::resize` requires `T()`. Instantiate `_Const_iterator<0>`, `_Iterator<0>`, `begin()`, and `end()` individually instead.
- `HeapAllocator<T>::allocate` in `HeapAllocator.h` only throws `std::bad_alloc` once (76 bytes), while 139-byte `allocate` copies in the exe perform an overflow check and throw `std::bad_alloc` twice; avoid editing core `HeapAllocator.h` and leave those overflow-checking `allocate`/`_Buy`/`_Insert_n`/`reserve` copies out unless `HeapAllocator.h` is intentionally updated project-wide.
- `docs` checks `// INLINE:` markers for `HeapAllocator<T>::max_size`, `construct`, and `destroy` as non-trivial methods, so place a short description comment above each of them.
- **A called function with a visible `__declspec(noinline)` body changes the caller.** cl then knows which arguments go no further, so
- In HUDBuy::Fill the same helps with SharedWString::Allocate and Format, DisplayString::GetText and the constructors of the entries.
- `throw()` on a function that is only declared takes the exception frame out of its callers: the copy constructor of NodeReferenceBase
- A named local for a number that goes to a function (`int number = entry.m_magic;`) decides whether it is loaded before or after the
- A reference instead of a pointer (`Adept::Entity& entity = *character;`) gives the code that first takes the address of the slot in the
- `const wchar_t* const& text = name;` for an argument of a log call puts it into a place of the stack frame.
- An `int` that nobody uses in front of a ResourceId was only padding: ResourceId stands at multiples of 8.
- Which type a copy belongs to: compare the call targets of functions whose names are known, and repeat it with the names found, until
- In the exe `HeapAllocator::allocate(n)` calls `allocate(n, 0)`. HeapAllocator.h has it the other way round; for BuyAbility it is put
- Shared headers that define small helpers inline (`GameClient::IsActive()`, `SharedWString::operator=`, `~ScriptValues()`) can prevent exact byte matches in translation units where the original exe emitted out-of-line calls (`0x0069e0c0`, `0x004012a8`) or inlined a destructor loop; avoid altering shared headers in ways that break existing files.
- When `sr::srApplication` methods are split across concurrent jobs, declare only the newly needed methods and fields in `SrApplicationCalls.h` and re-check all `.cpp` files that include it.
- **The text of a function that returns a struct by value changes its callers.** With the body of AttachedList::GetRange visible (noinline inline member) cl knows that the result does not escape: Object::Die 94.8 to 100, FindAttachedByName 37.8 to 100.
- A loop that erases from a vector: an inline function that takes the iterator by value and returns the next one (34.9 to 100).
- `return false` that stands twice in the exe: a search loop with `break`, the results in locals and the test behind the loop. This replaces the _ReadWriteBarrier of matched/ (0x008dc3e0).
- `Vec3(a.x - b.x, a.y - b.y, a.z - b.z).Length()` against `(a - b).Length()`: 93.7 to 100.
- A destructor that stops at 40 percent although the text is right: look for a member whose own destructor is built in and needs a Get. An explicit inline specialization of ObjectHandle<...>::Get in that file settled ~Object (39.6 to 100).
- The argument of a recursive call in a `const T* child = ...` local: 59 to 100 (CountPoses).
- A condition that is stored as int: `static inline int F() { if (cond) return 1; return 0; }` instead of a bool function (ChooseParts, 28 to 100). In the same way `int isHit = Call() ? 1 : 0; return isHit != 0;` for neg/sbb/neg/setne (0x008e8270).
- A member in a local before the call (`int record = element->m_lightRecord;`) moves the registers of a whole function by one (0x008e8270, 86.3 to 100).
- **An accessor is loaded before the arguments, a member read directly after them:** `world->GetHavokWorld()->RemoveEntity(body)` 93.7, `world->m_hkWorld->RemoveEntity(body)` 100 (0x008e9aa0).
- A list function with `lea`/`cmp` on +0xc8 and +0xcc: FixedArray<T, 50>.
- All members of a container by explicit instantiation (list members one by one when the element has no operator==), then the longest rising chain of addresses gives the INLINE lines.
- Wrapping a temporary `SharedWString` passed to `g_namedObjects->Rename(ai, empty)` in a scoped local block (`{ SharedWString empty(L""); g_namedObjects->Rename(ai, empty); }`) fixed the 5-byte shortfall in both `humanPlayer::Vf2C` (`007c4290`, `424/429` -> match) and `humanPlayer::OnCharacterLost` (`007c4440`, `399/404` -> match).
- In `humanPlayer::UpdateCameraShake` (`007c6250`), `m_viewMatrix = m_viewMatrix * a;` produced `5071/5075` bytes (4 bytes short), whereas `Multiply(m_viewMatrix, m_viewMatrix, a);` grew to `5225/5075`. Using `Vec3::Zero()` (not `Vec3::Origin()`) inside `UpdateCameraShake` was required to get from `4991/5075` to `5071/5075`.
- In `humanPlayer::LoadControlsManager` (`007c7830`, `578/578`, `94.3%`), the exe copies `byte [esi + 0x38]` into a stack slot `[esp + 0x14]` and pushes `dword ptr [esp + 0x14]`, matching a 1-byte wrapper struct passed by value (`Mode { unsigned char value; }`).
- In `humanPlayer::SetMarkerNumber` (`007c7630`, `120/120`, `95.0%`), replacing indexed `m_markerNumbers[i]` with a pointer walk (`int* markers = m_markerNumbers;`) regressed the match from `95.0%` (`120/120`) to `13.3%` (`110/120`).
- After a called getter, fetch the pointer into a local first; otherwise the index is evaluated before the call.
- A named reference for a member that was just stored (`const float& speed = m_a; m_b = speed;`, `float& sign = m_x.y; sign *= -1.0;`) gives the fld/fstp copy for which matched/ used volatile (0x00959590, 0x00797bf0).
- `AddTo(float& to, float value) { to += value; }` makes cl read the member again; it replaces two _ReadBarrier (0x0096e560). A clamped number in a local replaces another one (0x0096aaa0).
- `int number = i; Get(number);` for a loop index that is passed by reference as a copy on the stack.
- `int state; if (..) state = a(); else state = b(); switch (state)` gives `add eax,-0x11`, `?:` gives `sub`. A clamp as if/else-if or as `?:` changes the order of the branches.
- A static whose reference is taken into a named `const Angles&` first changes the order of instructions far away (0x00964f70).
- A member that is copied field by field straight from `m_x.y` keeps the address out of a register; an inline function for the inner struct puts it in one (0x0079a0d0).
- Only base and index swapped (`[ecx+edi]`, `[edi+ecx]`) in an inline Array::Resize: a named reference to the array for Resize and the loop (0x0079c340).
- FindObject reads the wanted handle before it writes the entry. 0x00960f90 and 0x0079b530 read it after that: the place in the table comes from an earlier read (`FindObjectAt`).
- In very big functions cl calls the inline LookUp: a `__forceinline` FindInPlace.
- A bool argument that the exe has in memory (`mov byte ptr [esp+n]`, then the whole dword pushed) is a small object, not a plain bool (`Answer`, 0x0079b530).
- `cl` calls through a register other than expected and `mov ecx, esi` is in another place: the argument is a CALLED getter (0x0079b530, GetByCall), or the text is a named local and not a temporary.
- The flag that is tested twice in 0x00799b50: `isEnabled && !isFlying` with `isEnabled = !isFlying` in a local.
- Exchanged stack slots can depend on the number of inline steps (0x00961cc0, `GetSizeReference()`).
- Change and signs of one calculation in one local struct when the frame is 8 bytes too small (0x007992e0).
- Trial switches must be global, not static: cl knows that a static is not changed by a store through a float pointer and moves the compare.
- Placing joints (0x00962950 and its neighbours): the getter returns a reference to one element; loops over point, rotation and matrix written out; the matrix copied row by row.
- Loops over 3 or 8 values: whether the steps are written in place decides about unrolling (0x00966c50, 0x00967180).
- `new T[n]` with HeapReference is not put in place inside Array::Resize: HeapInPlace and Array::ResizeWith. `new Matrix4x3[count]` with the plain operator gives the throw in place.
- A setter whose body the compiler has seen but calls changes the registers of the caller (BipedAimCode.h, 0x009608a0).
- Method: put the types of matched/ into a namespace of their own, confirm the match, then replace one piece after the other by ours.
- Also search refs_*.txt for `MORE THAN ONE`: one name that goes to two addresses. names_vs_addr.py does not report these (0x0096aaa0, 0x008ca360).
- A new `operator new[]` in Array.h changes RayCaster (0x0060ddf0); put such helpers into the .cpp.
- **A local float that the exe reads with `cvtss2sd reg, [esp+x]` where cl gives `movss` and `cvtps2pd`**: cl does not know that a call before it leaves
- **A small inline getter that contains a call** (`static inline const Matrix4x3& GetPlace(srAI* owner) { return owner->GetTransform(); }`) used as an argument is
- The order of the branches decides which of several equal ends the compiler keeps: `else if (visible) {...} else TurnAround();` instead of
- `Vec3 up(0, 1, 0); f(up);` and `f(Vec3(0, 1, 0))` differ in the place of the loads. The same for a condition of many parts kept in a bool.
- `Roll(const double&)`: a time that is copied to the stack first is a local double or a getter that returns by value.
- `double now = owner->GetOwnTime(); chance.SetResult((float)now, false);` exchanges the conversion and the store of the bool.
- Cell numbers given **by value as a small struct with a constructor** (`GridKey(const AIMap::Cell&)`) make cl read the address of the map first; this
- `AIMapGrid* grid = GetMapData()->GetGrid(room, size)` with `GetMapData()` written anew each time replaces fillers, volatile and __restrict.
- A visible body of an external function (Format, SharedWString::Allocate) can replace `noalias`.
- Bit tests `not dl; test dl, 1`: a bool getter of the bit inside a second bool function that negates it.
- `/MD` in the FLAGS line is needed for copies of `_Xlen` and `allocate`.
- A struct that is copied as plain data but assigned by numbers has an inner struct with its own operator= and no copy constructor (ColoredPoint).
- `new (g_gaiaHeap) T` gives no exception state, in place of a class operator new and a `throw()` constructor.
- `--m_lockCount; if (m_lockCount == 0)` on a volatile member gives `add [m], -1; mov eax, [m]`.
- A dead `mov [esp+x], esp` before a struct passed by value means that a local object with an empty destructor lives in the function (WalkableList::Walk).
- Iterators returned by value (`GetPlace() == GetEnd()`) are read again from the stack; one such comparison in the loop is enough.
- `const Vec3& place = owner->GetTransform().position; Vec3 way = place - cell.m_place;` instead of one expression keeps the pointer to the cell.
- `return GetPath()->IsUsedByThread() ? true : false;` gives `cmp byte, 0; setne al` in both branches of an inline getter.
- `if (..) {..; Unlock();} else {..; Unlock();}`: when the exe loads ecx before the jump, the call stands in both branches.
- ORIGINAL BUG lines are in the files.
- Which places use a getter and which the member itself decides the registers of the whole function: an inline getter, setter or template adds a
- `Array::CopyFromByReference` for one copy and operator= for the others (0x0074b650 from 24 % to 99 %).
- `LocalUserIndex user = i; f(i)` with the implicit conversion instead of `LocalUserIndex(i)` gives the loop with a pointer (0x0074b320).
- A parameter whose address is taken (`T*& place = data;`) keeps cl from using its place on the stack for something else (0x0074a570).
- SharedString::operator= needs `long* counter = GetCounter(); InterlockedIncrement(counter);` (0x007cef10, 0x00744c60).
- `SharedWString name; name = prefix;` sets the exception state before the copy, the copy constructor after it (0x007cebb0).
- `bool IsX() const` gives `mov al; test al,al`, the member itself `cmp byte ptr`. `return p ? true : false;` gives `cmp; setne al`,
- A color from a number: `const double scale = 1.0f / 255.0f; x = float(scale * (unsigned char)(argb >> 16)); ... w = float(scale * int(argb >> 24));`.
- `T& place = m_member; place = value;` in a `__forceinline` helper of a target gives the `lea` of the exe before the stores (0x00732e60).
- Several stores into a list that is indexed again each time: write `m_pictures[i].m_textures[0] = 0;` out; an inline Clear() takes another base
- `CreateTexture(m_width, m_height, ...)` and a struct of both by value give the same call, but in the called function only two separate
- Loops in inline functions are not inlined into large functions: `__forceinline` for WaitForObjects and WaitForPicture.
- A second bool parameter in a symbol is written as `0` when an earlier one was `_N` (`QAEX_NII0@Z`).
- Search the refs_<File>.txt of verify_copy.sh for "MORE THAN ONE": one name that stands for two addresses is a wrong call or a wrong variable.
- A bare `// FUNCTION: <addr>` without a symbol passes check_game.py, but no_docs.py does not see the function.
- Changing a shared stub header's parameter type (such as `srEncounter::ForwardNotice` arg 1 from `bool` to `int` in `SrEncounterCalls.h`) can break existing callers (`srGameType::NotifyEncounters` in `SrGameType.cpp`) because passing `bool` to `int` inserts a `movzx`; always re-check existing callers and align their parameter type when the callee reads a 32-bit dword.
- Adding `_ReadWriteBarrier()` to a shared template constructor (`ObjectList::ObjectList()`) can fix one caller (`srPlatoon::SetTask`) while regressing another (`srPlatoon::srPlatoon`); always verify all functions in the TU after touching shared container helpers.
- `ObjectList<T>::Iterator` declared with `__declspec(align(8))` produces the `and esp, -8` frame alignment used by `srEncounter` and `srPlatoon` iteration loops when the exe aligns the stack for an 8-byte iterator.
- Passing `bool` vs `int` or returning `double` vs `float` from shared accessors (e.g. `Threat::GetNearness()`) changes x87/SSE2 conversion sequences even by a single byte (`srSquad::PrepareStep` 655/655 bytes at 99.8%).
- A security cookie (`mov eax, [___security_cookie]; xor eax, esp`) in a function without any array in sight: a local copy of an
  identifier with a text buffer (`TeamIdentifier winner(number);`, or `TeamIdentifier team; team = user->m_team;`). The buffer itself
  disappears, the cookie stays. The matched versions use `#pragma strict_gs_check(on)` or an empty char array for it
  (LeaveReset 0x00755230, EnterScores 0x00757bb0).
- `mov [..], -1` written out everywhere where ours keeps -1 in ebp: `return` out of a block with a lock makes the difference;
  a `goto` to the end of the block gave the exact code (LeaveReset).
- `player->RequestTeam(0)` and `player->RequestTeam(TeamId(0))` give different code (another slot of the stack, other registers in
  the whole function): try the implicit conversion as well (StartMatch 0x0075a5b0).
- Accessors in the arguments of a long log line change the order in which the values are read; `m_member` directly gives another
  order than `GetMember()` (StartMatch).
- An inline getter is worked out before the other arguments of the call, a member itself after them. When the exe pushes the arguments first and
  then loads the pointer for `ecx`, let the getter return a reference to the pointer (`teamMapData* const& GetPlans() const`): the value is
  then read in place (SplitByPlan 0x00850310). The same with `const int&` for numbers (GetFirstBotSkill).
- `mov edx, ecx; add edx, 0x48` instead of one `lea` or `add eax`: the exe takes the address of the member itself, not of a reference that a
  getter gives (AdvanceSecondPlatoon 0x00852b90; it needed a `friend` line).
- `m_encounter.Get()->GetMembers()` in one expression gives `lea ecx, [eax+8c]`; with the encounter in a variable first it is `add eax, 8c; mov ecx, eax`
  (AdvanceFirstPlatoon 0x00852800).
- `add eax, 0x24` at another place around a call: keep a reference to the whole transform and write `.position` in the call (AdvanceCarrierPlatoon 0x00852990).
- References to members (`Plan*& plan = m_plans[0]; const int& step = m_steps[0];`) change which registers are used when they are read again
  (PlanWithoutCarrier 0x008522f0).
- `movq` for a row of zeros in a constructor: `memset` over an array member. It showed that single pointers are an array (constructor of teame_ctfAttack).
- A part of a function that keeps `this` in another register than the rest was an inline member function (SplitToRecover 0x008507b0).
- The constructor of a list item with one value in the initializer list and the rest in the body decides the order of the stores
  (LookPlace, GuardPlace, DefendGroup in SrSquad.h). A copy with `movq` needs a struct of plain floats without a copy constructor of its own.
- `std::vector` with checked iterators appears (calls of _invalid_parameter_noinfo) when `<vector>` comes before GameMemory.h: include GameMemory.h first.
- `end` before `it` in the head of the loop (`iterator end = v.end(), it = v.begin()`) is the usual form of the exe.
- INLINE lines for private structs of a class belong at the end of the .cpp file, not into the header: other files that include it never make them.
- A match alone does not prove the callee: functions with the same arguments look alike in the byte check. names_vs_addr.py found three
  mistakes in functions that matched: two calls in the wrong order (EnterScores 0x00757bb0: IsRoundReported 0x00681200 first, then IsAuthority 0x0063d190),
  the class humanPlayer instead of srPlayer (StartMatch 0x0075a5b0), a number of 16 bits and not of 8 (SendPlayerKilled 0x007581e0). Run it before the hand-in.
- A write lock whose end first reads the pointer to the world into a local (`World* world = g_physicsWorld; world->LeaveWrite();`) gives `cmp ecx,1; lea ecx,[eax+0x130]`.
  With `g_physicsWorld->LeaveWrite()` cl takes another register, and with it all of 0x007b59c0 is off (16% -> 72%).
- `WorldReadLock` has a noinline constructor in World.h. A function that has it in place needs its own lock class (InPlaceReadLock in SrBipedSteps.cpp).
- Way / time: `Vec3(v.x * f, ...)` by way of two nested functions, and a named result vector filled in one function, give different code; both occur in 0x007b59c0.
- The order of the references in a dot product (`x, wayY, y, z` or `x, y, wayY, z`) decides which operand of the second product cl loads first.
- A function that is called often must not be visible where the exe calls it: GetTech is put into its callers inside SrBipedMagic.cpp, so SetGliding, RemoveTech and
  ReleaseAbilities stand in SrBipedLife.cpp.
- `LookupMap::Iterator position(&map, key)` reads the result of find through the returned pointer (0x007d93c0, 0x007d94d0); `iterator position = map.find(key)` reads the
  copy on the stack.
- `GetBipedModel()->GetMagicId(magic)` instead of `GetBipedModelReference().GetByCall()->GetMagicId(magic)`: the object is fetched before the arguments.
- `Obfuscated::GetKeyFirst` was what 0x007d61e0 needed (99.6 -> 100%).
- `operator=` of a small struct in the header (BipedStep): cl calls it in one loop and builds it into the other, as the exe does.
- Constant local `Matrix4x3 identity; identity.SetIdentity(); a = identity; b = identity;` reads g_zero and g_one once.
- `for` with `= 0.0` over an array of double gives single stores; memset gives a call.
- `ObjectHandle<PixelStorm::Event>::Get()` specialised as LookUp() in the .cpp puts the destructor of EffectReference in place (as in SrObject.cpp).
- `node->IsA<T>()` instead of `GetClass()->IsDerivedFrom(T::s_class)` loads the class before `this`.
- `if (0 < n)` in front of `Resize(n, n)` keeps the else branch of Resize.
- When cl's budget for inlining is used up: `(T*)FindObject(*(const unsigned*)&handle)` instead of LookUp(), and an operator new[] of its own with a specialised Resize.
- Container copies: INSTANTIATE of whole containers plus the names of the called functions from refs_*.txt settle most of them. Types without a default constructor have to
  be instantiated member by member; types without `==` or `<` need declared operators.
- Two calls in a row to functions with the same signature, and two classes with an `s_class` each, match in either order: only names_vs_addr.py shows it (0x007d5a60, 0x007b91c0).
- A check that says OK does not prove the allocator of a vector: look at the heap that `allocate` reads. 0x01279c10 is the one of gaia (`GaiaAllocator`). Happened in PathManager and in AIStimulus.
- The same holds for the class behind `IsA` and for constants of equal value (refs.py found both in AIStimulus), and for the type in a template name: copies for other pointer types are the same bytes. Filter by the type before you write INLINE lines.
- An unused pointer copy on the stack: an inline function that returns a plain struct with one pointer (`RangePointer`).
- A push of a 16-bit number with a second `movzx`: the number went through the parameter of an inline function.
- `return a > b;` gives `mov eax, 1`; `if (a > b) return true; return false;` gives `mov al, 1`. A caller tells whether the type is bool.
- A constructor with an aligned stack: `m_place = MakeIdentityMatrix();`.
- `y` read in both arms of an if: write the assignment twice, cl then keeps the value of a static in a register.
- A caller changes when cl has seen the body of a called function in the same file (MakeLinks 35 % to 100 %).
- Two vectors of pointers in one file give their template copies in pairs, first type first.
- Try a volatile or filler of matched/ away first: Bot_Fire, PathStep and AIEntity (SetPush, TurnTo) match without.
- `double` for a speed (State_Close 38 % to 90 %); named `const Matrix4x3& transform` before the calls (State_Cover); `Angles offset; offset[2] = ...` keeps the whole Angles on the stack (State_MoveToFire).
- Changing an inline function of a header can break one file only, where cl sees the body of what it calls (AIMapCell with PathRequest::SetOtherStart): CHECKED ELSEWHERE.
- A counter that is a `static` variable of the file: cl knows that no store through `this` changes it. That replaces the barriers of matched/ (0x00938e00, 0x0093a050).
- A normal inline `operator new` in the base class is enough; cl itself calls the copy (0x0071e4a0) or puts it in place.
- `virtual ~X() {}` written by hand keeps the store of the own virtual table in the destructor, an implicit one leaves it out (0x0093a880, 0x0093a920).
- `virtual ... throw()` at a function that the destructor calls takes a state away from the destructor (0x0093e910). A destructor that calls something that may throw must not have it (0x0093b390).
- A constructor has no exception frame when cl knows that nothing in it throws: one call into a `__forceinline ... throw()` helper is enough (0x0094cad0).
- `const Type* type = &table[i]; type->m_create()` gives the `lea` form of a table call.
- A function that adds a pointer to a list takes `T* const&`, not `T*`; otherwise two exceptions share one place on the stack (0x0094f370, 0x00950040).
- Reading an enum: `unsigned long number = 0; ReadBits(number, 32); value = (T)number;` (Bitstream::ReadNumber). It replaces the volatile of 0x0094d9b0.
- In a big function `transform.SetRotation(q); transform.position = p;` is put in place where `Matrix4x3::Set(q, p)` is not (0x00949240).
- A named local `UserName` gets the check of the stack, a temporary by a `__forceinline` constructor does not (0x00948b90).
- A `bool` field as argument gives `movzx` only through a getter that returns `const bool&` (0x00951140).
- Two lookups with one handle variable: a handle of the function that a `__forceinline` helper gets by reference (0x0094e6e0).
- A struct of small fields that goes through a register with shifts is `operator=(Values other)` with the parameter by value, field by field (0x0093b370).
- Range of a vector: `current` in a register and the end in memory means a local iterator for current only; both in registers: both local; both in memory: the GetNext of the range. `*current++` copies the iterator first, a separate `++current` does not (0x0093d510, 0x0093d840).
- `if (...) { ...; return; } rest` and `if (...) { ... } else { rest }` can differ in one jump target only (99.8%, 0x0093cd60). Look at the jumps when the list shows no other difference.
- `X x; x = other;` keeps the place of x on the stack where `X x(other)` does not (0x0093d720).
- `target->GetHandle() & 0xffff` gives one `movzx`; a getter that returns unsigned short gives a second one when the value goes into 32 bits (0x0093c910).
- An iterator step that starts with `mov eax,ecx` returns `*this` (0x0093a960).
- A user-written copy constructor changes how a value is passed: with the one of MaterialId 0x0093bba0 has 60%, without it 100%. It was added for RayCaster.
- A wrong text can hide a wrong form: 0x00949240 matched byte for byte with the log name "stateerror"; only the check of the texts showed it. With the right name one register changed, and a named local for the condition (`const bool isBound = m_isBound;`) put it right. So run check_game.py, not only a comparison of bytes, before a function counts as done.
- Two functions with the same bytes: a call to the wrong one also counts as a match. verify_copy.sh shows it as "across files", also when it is inside one file ("MORE THAN ONE" in refs_*.txt). Look at every such line. Examples: WriteItem 0x00881550 against WriteThrowable 0x008cf150, ReadBits for unsigned long 0x0065d6a0 against long 0x0065da30.
- A `__forceinline` helper decides both ways about small functions: a loop moved into one turned an inlined destructor into calls (FindPlace), and `size()` nested in one was inlined where the plain call was not (Update 19 % to 56 %).
- Two stores that cannot move past the stores after them: they went through the pointer of a small struct (`States::Set` in Search, 90 % to 100 %).
- A copy constructor and operator= with the same code: `Cell current(*from);` calls 0x005e6eb0 alone, `Cell current; current = *from;` calls the default constructor first (63 % to 99.5 %).
- One coordinate written through a reference (`velocity[2] = ...`) changes the registers of all three (GetDropPath 97 % to 100 %).
- A result as a value or as an out parameter gives the same callers most of the time; the function itself shows it.
- Arguments of an inline function that are read before the object: numbers into locals first, the object last (GetStartCover 34 % to 100 %).
- A bit field tested with `shr; test dl,1` is a bool getter, `test byte,2` the member itself.
- A `const X& point = v[i];` before a copy turns registers back (Update 56 % to 87 %).
- Functions that call short functions of the main file need a file of their own (AIMovementSteps, 84 % to 100 %).
- A `__forceinline` helper that needs a member goes into the class: as a free function its member arguments are loaded too early (State_Search 38 % to 100 %).
- A global whose member function is called with arguments that are calls: a local pointer first (`Application* application = g_application;`) gives the load in front of them (Bot_Search).
- A function that hardly fits because `ebx` instead of `edi` holds the zero everywhere: look at the END of the function. In
  0x00758370 the form of one distance decided about the registers of the whole function; leave a part out for a test to find it.
- The value of a function that returns a Vec3 is read through `eax` only with `const Vec3* p = &f();`; a const reference or a copy reads
  the stack (0x00758370).
- `mov [handle], 0` in front of NodeHandle::SetFromIndex: an ObjectHandle<T>, whose constructor sets 0; NodeHandle has none.
- Texts for Dialogue::Say: `SharedWString text(L"");` in a block of its own, one for each call (`lea` of the text instead of `push eax`).
- `cmp [player+x], eax` with the limit loaded first: the getter of the player's value returns `const int&`.
- A state byte for exceptions in front of a call of a small function: cl did not see its body, so it stands in another .cpp
  (MapCollision::Reset, in place in SrSector.cpp, called in SrSectorMap.cpp).
- `mov [ecx], 0; mov [ecx+18h], 0; ...` over one base is an array of members; separate `lea` for each are separate members.
- `number` of a parameter loaded in front of a virtual call and compared after it: write the call twice, once in each branch
  (0x0076eda0).
- A switch whose cases each jump to their own return: write out every case (0x00752cc0).
- Take locals from the parameters only after the test of the class (`if (x->IsA(..)) { srPlayer* player = ..`).
- `const bool*` for a byte that is copied without `setne`; an int result shows as `test eax, eax`.
- A pointer as parameter of a constructor gives the null check of the conversion to the base class.
- `if (c) end = a; else end = b;` is not the same as `const Vec3& end = c ? a : b`.
- An implicit destructor does not set the vtable again; a class with MSVCR80 malloc/free needs its own static new and delete.
- One more function in ObjectListBase also changes Havok::GroupRayCaster (0x0060ddf0, 99.1%), as NodeReference.h already says of itself.
- A log function that takes its arguments by value: a function call among them is made before the last argument is pushed. With GAME_LOG_TO and the
  call in the list cl pushes from right to left as in the exe (0x00943d50 78 -> 100%, 0x00941320 29 -> 72%).
- A string for a call as a named local in its own block instead of a temporary (0x00941320 72 -> 98%); a named reference to a handle before Get() fixed
  the rest of the registers.
- `const bool isServer = manager->m_decidesTeams; if (isServer)` gives mov al / test al, al where the direct test gives cmp byte ptr. No volatile needed.
- `ClassData* type = object->m_class; type->IsDerivedFrom(...)` for the last of several IsA tests swaps two registers (0x00944f80 -> 100%).
- Bodies that cl sees but may not put in place (`__declspec(noinline)`) let several handles share one stack slot (0x00944f80).
- Two references first, `const Entry& a = **x; const Entry& b = **y; return a.m_set > b.m_set;` as int gives the sbb / neg of a compare function (0x009459f0).
- cl keeps values in registers across a called function only when its body is visible (RotationCode.h for 0x009656a0).
- Factors of a product stand in the order of the symbol numbers: a member function instead of a free one, one more nested accessor, or a `const int&` in front of
  a forceinline helper change it. Swapping the two factors in the text does nothing.
- An inline function that returns a local matrix by value writes straight into the result (0x0097b0a0, 12 -> 100%).
- An object that is fetched into a named variable before the call gives the tail jump and the order of the loads (0x0097b4c0, 32 -> 100%; 0x0093f8c0, 18 -> 100%).
- A float that is passed as a struct by value is copied with mov/push instead of fld/fstp (AimConstraint).
- A float that an inline member takes as `const float&` is copied with fld/fstp, a plain member assignment with movss (0x00940c10, 83 -> 100%, `FloatRamp::Set`).
- Two flags: `a | b` returned as bool gives two movzx; `char v = (char)(a | b); if (v == 0) return false; return true;` gives mov al / or al / setne (0x0093efc0).
- A small choice between two numbers that comes back as unsigned char from an inline function with two returns gives sete / lea [eax+eax+2] / movzx (0x00942a70).
- A bool that is only handed on: the declaration must say bool, not int, else cl compares it first (0x0093efe0, SelectWeapon).
- A getter that the exe calls everywhere belongs into the .cpp (Weapon::GetMuzzle and its three neighbours). With them moved, 0x008c3140 PlayOverlay and
  0x008c3a10 UpdateShotOverlay of WeaponAnimStateEngine.cpp, which were left out for that reason, can be tried again.
- A string for a call as a named variable in its own block, not as a temporary in the argument list, puts its address into the right place (0x0093fb00, 24 -> 100%).
- `Resize(n, n)` and ResizeByPointer give different copy loops (0x009719f0).
- Havok's class-specific operator new needs `__forceinline` to be put in place (0x007acbe0, 52 -> 100%).
- +0xf90 is a srPlayer handle, but the class that is asked for at 0x01957a30 is humanPlayer::s_class (srPlayer::s_class is 0x019541c4): only the "across files" list showed it.
- A vector whose `reserve` or `_Insert_n` is 1 to 4 bytes off, or that has a copy of `_Allocate` (with `bad_alloc`), uses `std::allocator` and not `HeapAllocator`. Correcting that in HUDWindow.h gave about 50 library copies and `LoadFonts` (0x00792500).
- `jl`/`jge` in the search of a map means a signed key. For an enum the compiler takes a signed type only if one of its values is negative (`HUDItem`).
- `long count = InterlockedDecrement(&x); if (count == 0)` gives `cmp eax, ebx`, the short form `test eax, eax`.
- A copy constructor must be visible in the file if a vector copies its entries in place.
- A tail that is there twice: write it twice with `return`, not with goto.
- `if (x) do { ... } while (x);` and `while (x)` differ in the alignment of the loop. `while (...) { ...; ++i; }` and `for` can decide whether cl calls `list::clear` or puts it in place.
- `const Vec3& ray = direction;` can turn the order of the operands around.
- A class with an opaque `char[]` member gets a stack check in functions that have it as a local variable; use `int[]`.
- Taking a chain of members in steps through references (proxy, phantom, collidable) gives `add eax, 10h; mov eax, [eax]` (GetBodyBall).
- Growing an array in two steps, a small function that calls `Resize(size, size)` and one that appends, decides the registers (0x008e8610: 70.6 to 97.6 percent).
- Library copies that match by their bytes can still have the name of a wrong type. The targets of their calls (`allocate`, `_Xlen`) and their callers decide.
- A helper that sets a 16-byte aligned zero for four matrices: Threat::Init 20 % to 100 %.
- Look at the ADDRESS of a static before writing one more copy: the Note constructor used the static of GetNowhere (0x01279cdc), 93.5 % to 100 %.
- `x == 0 ? 0 : x->GetId()` and `x ? x->GetId() : 0` give different code.
- A getter that returns `const float&` instead of float changes the order of evaluation (AIEmotion::OnEvent 29 % to 100 %).
- A const reference to a member struct (`const Matrix4x3& place = m_entity->m_transform;`): UpdateMovement 98.2 % to 100 %.
- An explicit specialization that is only declared makes the compiler call it (MoverAIThreats.cpp).
- Named int members instead of int[3] arrays: AIMapAreaWalk::Next 1.9 % to 100 %.
- A function that its neighbour calls must stand in another file (AIMapArea::Code in AIMapCell.cpp).
- Members of a struct inside a class are not exported by the inline check: use an `// INSTANTIATE:` member pointer in a .cpp where the called bodies are not visible.
- A list with hundreds of calls (all RegisterClass) is made by a script: address in the matched text -> name in the tree -> header. All headers of the
  tree can stand in one file; inline functions that cl does not write there go into `// CHECKED ELSEWHERE:`.
- `new` without a frame for exceptions although the constructor can throw: the original used `new (heap) T` with a HeapReference, which has no delete
  that belongs to it. A static operator new and delete in the class gives the frame (ResourceFolder 39.7 -> 100 %, CreateDSManager 10 -> 100 %).
- An Append in the exe with `lea edi,[ebx+108h]` for the list: `Array<T>& list = m_list; int last = list.GetSize(); list.Resize(last + 1, last + 1);
  list[last] = value;` (AddFavoriteServer 32 -> 100 %).
- The first parameter of `MenuSceneOf::Open` is a LocalUserIndex by value: a temporary one is built in place (`push ecx; mov eax,esp; mov [eax],ebx`),
  one that exists is pushed. A small inline overload with fewer arguments changes the order of the loads (ShowSmartlink 60 -> 100 %).
- `if (!x) return false;` one after the other instead of `||` gives the shared `xor al,al; ret` of small functions; `? true : false` gives `sete al`
  without `xor eax,eax` in front.
- `if (!v.size()) return 0; return v[v.size() - 1];` instead of empty() and back().
- NodeReferenceCode.h has to be included where the exe finds the object of a handle in place in Array::Resize (Load 72.9 -> 100 %).
- A global pointer that is loaded among the arguments: take it into a local variable first (PlayMovie 51 -> 100 %).
- `cvtsi2ss` and then `cvtss2sd`: `(float)number / 256.0`. The code matched with 0.01 as well, only the check of the constants showed 1/256.
- `lea` of a copy of a parameter in front of a call: copy it into a local variable, then hand that on by reference (0x00713d10 20 -> 100 %).
- INLINE lines of templates belong into the .cpp that uses the type; in a header they fail in every file that does not use it.
- After a file with many calls always run refs/names_vs_addr.py: two classes with similar names (srEvent, srEventModel) match byte for byte when swapped.
- A named local for the result of a call changes the registers without changing the code: `NewWorldUpdate* version = history->HasUpdates(); if (!version)` (0x007251a0, 96.9 -> 100%).
- A const reference to a parameter keeps the parameter on the stack; it is read again every time.
- When cl keeps the store of the base vtable in an inlined constructor, the member behind it is volatile (a count shared by threads).
- `Netlib::DyconetConnection* connection = &g_gameConnection;` gives the virtual call through the vtable instead of the direct one.
- `return g_x ? true : false;` gives cmp [mem],0 / setne al; `!= 0` gives xor / cmp.
- `new (heap) T` without a matching delete has no exception frame. With a class-specific `operator new(unsigned, void*)` and only the plain `operator delete(void*)` it is the same (0x00728280, 9 -> 100%).
- SetCount and SetCountByReference decide where the counter is loaded again.
- `const ObjectHandle<>& handle = x->GetHandle(); handle.Get()` gives add/mov instead of lea.
- An inline function in the header that walks a list may stay a call; the loop written in place gave 100% (0x00728110, 4 -> 100%).
- `message.WriteBits(L"", value, n)` by value gives the copy on the stack; `Transfer(x)` reads or writes, depending on the mode.
- `player->GetCharacter().Get()` (0x004dbf00, Entity) and `player->GetBiped().Get()` (0x0071ea70, Biped) are different functions.
- Two copies of a template in the same order as in the exe can still be swapped: compare the names of what they call.
- A second small definition of a class in a .cpp (srWorld in SrObjectManager.cpp) goes unnoticed as long as nobody includes both.
- One more inline function in Entity.h also changes RayCaster (0x0060ddf0, 99.1%); put it into the class that uses it.
- One class for each file: a constructor in the same file as a derived class is put into the derived one by cl. LayerInstance, BakedInstance and ParticleSystemInstance are three files for that reason.
- An argument class with its own copy constructor is copied through `push ecx; mov eax, esp; mov [eax], value`; a class without one is just pushed. The arguments of a call tell which of the two it was.
- `mov eax, [flags]; and eax, 1` as the result of a bool function comes from a bit field (`unsigned m_hasEnd : 1`), `mov al, [flags]; and al, 1` from `flags & 1`.
- A sum that is stored and then compared: a local variable for it settles the order of the two loads (`float waited = a + b; m_waited = waited; if (waited < m_delay)`).
- `m = a * b` for a matrix goes through a copy on the stack, `Multiply(m, a, b)` does not.
- Copies of a struct with movq are copies of the whole block, with fld/fstp they are copies of a type with its own operator=.
- Inline copies of 16 to 20 bytes that were assigned by their order must be checked by what they call: three "Quaternion constructors" were constructors of NodeReference.
- The byte comparison masks addresses: a wrong member of a global array and two exchanged constants of the same kind passed it. `MORE THAN ONE` and `across files` of verify_copy.sh show them.
- A handler with `Class* object = dynamic_cast<...>(...); object->Handle(this);` keeps `this` in esi; the same in one expression does not.
- `const UserIdentifier* i = &user->m_identifier; const Nonce* n = i;` gives the test for null in front of a comparison.
- `GetPipe()` against `m_pipe`, or a local for `m_authority`, turns the registers of all later calls: try both when only they differ.
- A dead `add eax, 0x18` can come from an inline function with a SharedString by value.
- An `operator=(int)` in a small number class changes the order of address and value; look for it before a second type is made up.
- vector::_Insert_n with two empty bytes on the stack less than ours: the allocator is std::allocator, or the other way round.
- cl's register order can hang on the number of declarations in front: after a change to Bitstream.h check PlayerProfile.cpp and UserManager.cpp first.
- A function with a text buffer on the stack copies its POINTER parameters first (/GS). When the exe loads a parameter early and ours does not,
  its type is a pointer, not a number: the three Play functions of the sounds 24-33 % to 100 %, no volatile needed.
- A global that is `static` lets cl reorder around calls; when a load of it stands elsewhere in the exe, make it non-static
  (DeleteSoundValues 28 %, SetSoundValue 93 % to 100 %).
- `Map::iterator i; i = map.find(key);` and `Map::iterator i = map.find(key);` give different code (UnloadBank 71 % to 100 %).
- A constructor that uses its argument instead of the member it was just put in (`objects->m_lock` for `m_objects->m_lock`): AddObject 94 % to 100 %.
- A helper of the class that does not use `this` still gets it: a missing `mov ecx, esi` means that it is not static (OpenPackages 73 % to 100 %).
- An unsigned long argument for a map with unsigned keys makes a copy for every search (OpenByNumber 22 % to 100 %).
- A value read again in a loop although it is an argument: pass it by reference (HasRightHashes, GetResult 57 % to 100 %).
- Every new .cpp needs `// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD` in its first line, and GameMemory.h before <list> or <map>.
- SharedString from a text: a derived class with an inline constructor when the exe takes the address of the slot (NetworkCounters::Find, OpenPackages).
- `T* x = Find(n); x->m_name = 0;` instead of one expression gives a tail jump; `x = x + amount` and `x += amount` differ.
- A class with its own operator new and delete gives the clean-up of `new` (StartSpew 16 % to 91 %).
- Class data and request members into locals first: Cell::OnObjectsLoaded 43 % to 100 %.
- `transition->m_biped = m_biped.LookUp();` in one expression keeps the "gone: 0" way that a named local loses (0x008c6240, 0x008c62e0: 59.6 -> 100%; the matched text had needed a barrier).
- A pointer that runs along with the counter, `for (i = 0; i < 66; ++i, ++next)`, gives the loop with a counter that goes down; the index gives a compare with the end address (0x008c6020, 57 -> 100%).
- `int x; if (n.IsUnset()) x = 3; else x = n.m_value;` avoids cmov under /arch:SSE2 (0x0072ca80).
- A named local for the object before a call with a temporary argument puts the loads in order (0x0072cd80).
- A function that converts its argument by itself: pass the plain `const char*`, no temporary of your own (0x0072d130, 38 -> 100%).
- Check the called functions by address, not by score: GameConnection.cpp had called two wrong ones (0x0072d630 and 0x0072ca60 instead of 0x0072c4c0 and 0x0072c980).
- The result of a call as a named local before the next call: `Shader* shader = mode->ChooseShader(...)` (0x008d63a0, 0x008d7080, 72 -> 100%).
- `int size = part + 1;` for two Resize calls instead of `part + 1` twice (0x008d9cb0, 43 -> 100%).
- NodeReferenceCode.h and NodeReferenceRelease.h (bodies of Assign and ~NodeReferenceBase in sight) put the temporaries of references into the right places on the stack (0x008e8610, 0x008d93b0, 98 -> 100%).
- `const Matrix4x3& jointPlace = ...` as a name for an address that is only an argument (0x008cfb30, 96 -> 100%).
- A helper that turns a vector as a member of the matrix instead of a static function with a reference (0x008cf830, 98.7 -> 100%).
- Code too long around matrices: look first whether the exe calls CopyFrom (0x00514b80) where the source has `=`.
- Classes with a common base have an s_class each: a byte check does not see which one is meant, names_vs_addr.py does (AnimBlender and AnimBlender1D in 0x008c6020).
- A table with values that is not const lies in .data together with __bad_alloc_Message of <new>. In the exe the table comes first; defined behind the headers it leaves a gap that constcheck.py reports as a wrong constant. Before the headers it fits (BipedAnimStateEngine.cpp).
- WeaponAnimStateEngine.cpp still says that three functions need a volatile trick for the handle; for two like them in BipedAnimStateEngine.cpp assigning LookUp() directly was enough. Worth another try: 0x008c1840, 0x008c3490, 0x008c4b10.
- The loop of a Resize: `if (size == GetSize())`, `GetSmaller(size, GetSize())` and two references (`from`, then `to`) decide the registers of
  the whole function; m_size itself gives 66 % where these small functions give 100 % (ShaderBall::Load).
- `T* to = data; const T* from = m_data; to[place] = from[place];` in the same loop fits more list copies than any form with references.
- `new (heap) T(i)` with the global operator and no matching delete gives no exception state. A `throw()` on the constructor does the same for
  the caller, but breaks the constructor itself.
- Assignments that cl writes itself must not be declared: declared ones are called, and a caller that has them built in no longer fits
  (MultipassSnapshot::PrepareBuckets).
- `Result found(map, key)` in place of `map->Find(key)` builds the search in; the assignment of a second result calls it (ReservePoints).
- A comparison of a ResourceId with 0 is not one with g_noResource: the exe has `or eax, [edi+4]` for the first.
- A struct of a header whose size is not known there breaks files that do not include it: keep `operator[]` on such pointers in the .cpp.
- A parameter that is used again as the output (`&count`) saves a place on the stack (ParameterScope::AddValue).
- A `static` variable of a file stays in a register over a loop, a global one is stored each time (FindNext).
- `(const float (*)[3])&matrix` for a 4x3 matrix orders the products as in the exe (Snapshot::SetCameraValues).
- Copies of the list functions: name the whole class in an INSTANTIATE line and compare the inline version with the free functions.
- A 4x3 matrix product: `m[row][0] * b[0][column] + m[row][1] * b[1][column] + ...` with both as references to the matrices gives
  ParameterScope::AddProjection without tricks; a pointer to rows gives 99.7 %.
- An argument of 8 bytes passed as two halves: a ResourceId by value (`Find(ResourceId id)`) loads `[eax + 8*ecx]` twice, by reference it takes the address first.
- A constructor of a class derived from Node that sets no vtable: `__declspec(novtable)`.
- `const Entry& e = list[i];` for the first use only, `list[i]` again for the second (FDataAggregate::Save).
- A test loop in a function that is copied for several lists: writing it out in each function matches, a forced inline helper does not (AIRoom::IsInThirdBoxes).
- `double y = (double)a * b; out = y + ...` keeps a product as the first operand of a sum.
- A list that reads the size of its array directly instead of with GetSize() turns the operands of the copy loop (BoxList in AIRoom.h).
- Empty functions that are called must stand in another file.
- AssignByCall (0x00438c00) in SharedString.h breaks RayCaster 0x0060ddf0; a derived class in the .cpp does the same without harm (Population.cpp).
- refs.py shows "MORE THAN ONE" for `__bad_alloc_Message`: each source file of the original has its own copy, so the classes stood in different files (SoundBuffer, Ear, Sound).
- A function that calls a template of a list but is far too large in ours: cl sees the body. `DecalList::Append` is only declared in the header, the body
  stands in DecalListCode.h, and the function that must not see it (0x00507d60) has a file of its own.
- A member that only calls `push_back` becomes a jump. The exe has the whole body of push_back under the name of the derived class: written out
  (`if (size() < capacity()) _Mylast = _Ufill(..); else insert(end(), value);`) it matches (0x005071e0).
- `SetSize(n) { resize(n, T()); }`: T needs its own operator=, and its members must have the type whose copy the exe does with plain moves (Vec3
  copies float by float; a struct of three floats without a copy constructor uses movq).
- The type of a parameter that is only passed on decides its copy: `int unknown` was wrong, `void* unknown` matched (0x00509930).
- `unsigned long Pack() const { int value = ..; return value; }` makes cl convert with x87, `int Pack() const` with cvttsd2si (0x0050f7e0).
- `stream = stream->ReadBytes(..); stream = ReadArray(stream, a); ReadArray(stream, b);` instead of one nested expression: the address of an argument is
  computed after the call, and one `add esp, 0x10` cleans up both calls (0x0050a980, 0x0050a9e0).
- "MORE THAN ONE" in refs_<File>.txt found that the corners of a DecalSet come from their own heap: Array -> HeapArray, and one more function matched.
- A list whose entries are copied with CopyFrom (0x00514b80) in one class and inline in another: a struct derived from Matrix4x3 with that operator=.
- `Multiply(world, local, parent)` with local references bound in the order world, parent, local (0x00516540).
- FindObject with the 64-bit HandleEntry solves functions that were once noted as "match only when the copy of the handle entry is read as if not volatile" (0x00576b20, 0x00574800, 0x00568af0, 0x006c4800, 0x006c4960).
- `s->ReadBytes(..)->ReadBytes(..)` and two statements give different code; try both in Load.
- Naming an argument in a local before a call swaps the loads of the arguments; a local reference to a member fixes the order of a load.
- `if/else` with two stores is not `x = c ? a : 0`. A derived class whose destructor does nothing still needs `virtual ~X() {}` for the store of its table.
- A getter that returns unsigned short, passed on as unsigned, gives one movzx too many: let it return unsigned.
- Corners of particles: `PlaceCorner(Vec3& out, const Matrix4x3* m, const Vec3& v)` by reference; texture places copied with `Set(other)`, not with `=`.
- The rings of the tubes: `char** place` is read into a local pointer and moved on at the end through the parameter, WITHOUT a named reference to it; a named reference costs the match of two of five functions.
- How a point is made from a vector (copy constructor or three numbers) decides the order of the loads in the whole function: see `RingPoint` and `CrossPoint` in TubeMath.h.
- Two overloads of the same calculation that differ only in `m(0, 0)`, `m[0][0]` and `(&x)[i]` are different functions for cl. TubeMath.h keeps the forms side by side.
- When only the order of operands or one register differs, the number of named variables in the function decides. What helped here: `const Vec4& white = Vec4::White();` in a helper (0x00559e10), one `int i` for several loops in place of one for each (0x0054f0c0), `place + count - 1` written out in place of `newCount - 1` (0x00558b40).
- 0x0055aef0 (5885 bytes) went from 61 % to 100 % when the helper `MakeRoomFor` was written out for each list, and when `Free` of `HeapArray` gave the memory back in place of `Resize(0)`.
- A function that calls another small one must sometimes stand in another .cpp: cl builds `Parameter::Apply` into `DrawCommand::ApplyParameters` when it sees both.
- In a constructor, an assignment in the body in place of the list of initial values puts the store behind those of the members (0x00576710).
- `const int& count = m_size = size; new T[count]` gives the order of the exe in a resize without a volatile heap pointer (0x0053b840).
- Resize loops come in several forms. A name for the old list (`const T* old = m_data; data[i] = old[i];`) brought 0x0053bc10 from 87.7% to 100%; pointers to both entries (Array::ResizeByPointer) 0x006c33e0 from 95% to 100%.
- A getter that returns `const float&` instead of `float` saves a copy on the stack (46.6% to 100%).
- `if (!a || a->name != text) continue; return a;` and `if (a && a->name == text) return a;` are not the same to cl: 10.9% against 100% (0x006c30e0).
- A result with a name of its own before it goes into a handle: `LayerInstance* instance = ...; m_layers[i] = instance;` (0x006c33e0).
- Fill a second Vec3 member by member (`up.x = copy.x.y;`) instead of by its constructor: the operands of a product far above it change places (0x006c38b0, 99.6% to 100%).
- `const Matrix4x3* p = Get(); const Matrix4x3& view = *p;` is not the same as `const Matrix4x3& view = *Get();` (0x006c38b0, 95.4% to 99.6%).
- `way / way.Length()` instead of `*=` (0x00541320); a text let go in a function of its own, SharedString::Release (0x005378f0).
- Matched texts have `volatile` parameters now and then where the plain parameter matches, too (0x006c9cc0): try the plain one first.
- A copy of a Matrix4x3 with movq in the exe: copy it as a struct of numbers (EmitterMath.h, EffectElement.cpp).
- A call `std::_Allocate` in the insert of a vector: the list has the plain allocator. `HeapAllocator::allocate` is a method (ecx is set).
- `jae`/`jbe` in a tree with whole numbers: the key is unsigned.
- cl loads the two factors of a product in the order of where they come from. Worth trying: the members by name on both sides (matrix.y.x instead of m[3]),
  a second reference to the parameter together with g_zero in a local variable (only both together did it for DrawCells), a dot product as a method.
- A question as a small method of the class (`shape->IsMopp()`, in hkMoppShape) compares in memory; `GetType() == 27` loads first.
- The order of the parameters of a static function can be found from its caller alone: try the orders on the caller, then look at the function.
- `template <> __forceinline hkArray<unsigned>::~hkArray()` in front of the first use puts a destructor in place that cl would call.
- A result that is kept in a variable of its own and assigned, not initialised (`MaterialId m; m = ...`), gets its own copy.
- A helper that fills an object must be a method of it to match.
- The order of loads in a product of places depends on how the numbers are read, not on the order of the terms. Before you try orders, give the local places the type of the matched text: a table `m[4][3]`, four rows, or an array of axes (EffectEvent.cpp, RowPlace.h, `CameraPlace` in Component.cpp: DrawStep 0x006ad0f0 to 100%).
- A named reference to a row (`const Vec3& effectPosition = effectPlace.GetRow(3); Vec3 shift = effectPosition;`), the parts of a vector as three floats in the order y, x, z, and names for the results of calls took Explosion::StartParticle 0x006df570 from 95.7% to 100%. No single one of them did it; try them in pairs.
- `velocity[0] = ...` instead of `velocity.x = ...` and a second Vec3 of its own for the turned vector: 0x006e26f0.
- A struct around a Vec3 (`struct Motion { Vec3 velocity; };`) and a named factor: 0x006e5730.
- Getters for x, y, z and a point passed by value: 0x006e0f20.
- `a() * b` and `b * a()` decide when cl calculates the address of b (0x006e3750).
- A member function that writes through a pointer keeps the place of its variable on the stack; one that returns a value does not.
- `list.Add(x)` as three lines in a function of its own (count, SetCount, assignment) can bring cl back to the same registers for the rest of a large function (Component::Update).
- When members of a base class change places or names, compile every file that includes the header. OrderFormSrEvent.h went on compiling with the old name, which now meant another member; only Action_Effect.cpp showed it (99.4%).
- Length with doubles, read y, x, z, in an inline function that takes `const Vec3&`: fixed the angle and distance functions that stood at 97 %.
- A value kept at offset 8 of a 12-byte local that is otherwise unused: an `Angles` with only `roll` set. The end iterator at the third dword: an object {list, current, end}.
- `bool` instead of `int` for a parameter: 4 bytes of the frame. A constructor call before the other arguments: a named local.
- `void* event = m_event; WaitForSingleObject(event, 30)`: the member is loaded before the time is pushed.
- `property >= 13 && property < 13 + 8` gives `cmp 7; ja`; one unsigned subtraction with `< 8` gives `cmp 8; jae`.
- A `return` in each case, no shared labels: a jump table without the byte table.
- `unsigned place = number & (kMax - 1)` as a local gives the `movzx` form.
- A plain getter instead of the member lets cl use the register of `this` again.
- A function the exe calls although cl would inline it belongs to another source file.
- std containers with `GaiaAllocator` (list, hash_set with a hash of its own) give all helpers of the A* search without tricks.
- A file that starts with ScriptValue.h needs GameMemory.h first, else it gets checked iterators.
- A template copy whose file no longer emits it after a header change: an INSTANTIATE line that uses it (AIMapGrid.cpp, 0x005dfd00).
- The byte comparison does not see which function is called or which global is used. Two swapped getters and a wrong heap stood at 100 %; look at the refs files
  ("two names", MORE THAN ONE) and names_vs_addr.py before the hand-in.
- std::map or std::vector with the plain std::allocator and the game's own inline global operator new/delete gives the exe's tree and vector
  functions; an explicit `template class std::map<...>;` writes about 74 functions per map. Include <map> and <vector> after GameMemory.h, or cl
  makes the checked iterators.
- `iterator i; i = map.find(x);` (assign, do not initialize) gives the read through the returned address.
- NotificationManager.cpp changes when one line is added to LiveApi.h or one number to the enumeration in NotificationManager.h: put new
  declarations of LIVE beside their user.
- An accessor of the class (`IsActive()`) instead of the member itself replaced a volatile in the matched text of UpdateMuteList.
- The exe tests a member with `mov cl, [..]; test cl, cl` where ours has `cmp byte ptr [..], 0` is a sign of a volatile member: look for the thread that
  writes it before deciding (RenderThread: found through g_mainThread, a constructor and two functions agree).
- A helper called with `mov ecx, this` although it uses no member is a method (IsGameOver).
- A class that derives from a list (OpeningList : ArrayList<OpeningPlanes>) explained four copies without a name.
- An assignment operator written in the class: cl sometimes calls it and sometimes puts it in place, as in the exe.
- The whole body in a `__forceinline` helper that the virtual function calls gives the reloads of the parameter (SectorMap::DrawFrom).
- Create an object into a named local before storing its handle in an array.
- Destructors of small list entries (UnusedEffect) without a visible body give the pair "call ~X, free" at each `delete`.
- GAME_LOG_TO(level, "party", (source, "...")) for functions with many log lines; give the texts to the log, not the struct around them.
- `if (d <= 0) d = -d;` is not abs(); `bool r = f(); x = r == false ? a : b;` differs from `f() ? b : a`.
- Make 64-bit times comparable with GetMilliseconds(); accessors that return by value change the order of the loads.
- A constructor in place (`UserName(kInPlace)`) avoids the guard of the stack that a buffer in a called helper brings.
- All screens of the menus are built from the same macros (`MENU_SCENE`, `MENU_SCENE_OPEN`, `MENU_CLASS_FUNCTIONS`): a new screen is its class, its list of messages and its members. Read `notes.md` of menu1 first.
- A static helper in a header has one copy in each .cpp that uses it. Its `// INLINE:` line belongs at the end of that .cpp, with the address of its copy, not in the header: a file that includes the header without using the helper would fail otherwise.
- A function that ends with `mov eax,1` / `xor eax,eax` while its callers test `al` returns bool from one expression with `||` and `&&`. With `if` and two returns cl writes `mov al,1`.
- `f(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true)` and `f(4, 4, true)` give different code: written-out objects share one register, converted ones are built in the place of the argument.
- Two copies of the same container code with different heaps: look at the heap in `allocate`. The menus have an allocator of their own (`MenuAllocator`, heap 0x011e18b8).
- To find the addresses of many container copies at once: compile the file, compare every COMDAT with the exe by its bytes without the addresses, then by the functions it calls and by the order. cl writes them in the same order as in the exe.
- A base destructor that is called although it is one line long stands in another .cpp of the original: declare it in the header, write it in its own file (`Adept::RenderThread`, `sr::XUICommand`).
- `operator delete(void*, int)` in a class: cl does not use it for a failed constructor, so `new` has no cleanup state.
