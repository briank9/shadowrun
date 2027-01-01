# Inline assembly in this project

We avoid inline assembly. This page lists every place that uses it and why, so nothing is hidden. Each use is decided by the maintainer, case by case.

| Kind | Files | State |
|---|---|---|
| Havok timer (`rdtsc`) | 56 listed below, plus 2 unfinished files | allowed, rule in `tools/match/asmrule.py` |
| Havok float to int rounding (`hkToIntFast`) | 20 listed below | allowed since 2026-12-26, rule in `tools/match/asmrule.py` |
| Wwise float to int rounding (`RoundSub`) | 21 listed below | allowed since 2026-12-27, rule in `tools/match/asmrule.py` |
| Fast square root (`FastSqrt`) | 2 listed below | allowed since 2026-12-27 for these two functions only, rule in `tools/match/asmrule.py` |
| Rotate right (`RotateRight`) | 1 listed below | allowed since 2027-01-01 for this function only, rule in `tools/match/asmrule.py` |
| FPU precision (`FpuBegin`, `FpuEnd`) | 8 matches listed below, 1 more function allowed | allowed since 2027-01-01 for these nine functions only, rule in `tools/match/asmrule.py` |
| Havok breakpoint (`int 3`) | 5 matches, listed below | allowed since 2026-12-29 for the five big solver functions only, rule in `tools/match/asmrule.py` |

Files with assembly are never counted in the main number. The files with allowed assembly are listed separately in [havok_timer_matches.tsv](havok_timer_matches.tsv). Any other assembly makes a file score 0.

## Havok timer

Havok's profiling code reads the processor's time stamp with two assembly instructions. The compiler's own `__rdtsc()` gives the same instructions but counts the local variable differently, which moves stack slots. It is always written like this:

```cpp
// INLINE ASM: Havok timer
__asm {
    rdtsc
    mov dword ptr [ticks], eax
}
```

### Full matches (56)

| Address | Function | Bytes | What it does |
|---|---|---|---|
| 0060cd10 | `Havok::hk_0060cd10` | 1,003 | [Physics] Casts a group of nearby rays through the physics world: computes one box around all rays, prepares the broad phase cache for it once, then casts each ray with its own hit collector. |
| 00a3cc20 | `hkWaveletSkeletalAnimation::vf03` | 1,342 | [Animation] Samples a wavelet-compressed skeletal animation at a time: decompresses the block with the two neighbouring frames (from the chunk cache if there is one), blends them, and writes the pose for the first numTracks tracks |
| 00a41340 | `hkDeltaCompressedSkeletalAnimation::vf03` | 1,382 | [Animation] Samples a delta-compressed skeletal animation at a time: decompresses the block with the two neighbouring frames (from the chunk cache if there is one), blends them, and writes the pose for the first numTracks tracks |
| 00a52e30 | `hkCapsuleShape::vf07` | 1,960 | [Physics] Casts a ray against a capsule: tests the cylinder part first, then the sphere at the nearer end, and reports the hit fraction and normal |
| 00a54c50 | `hkTriangleShape::vf07` | 1,316 | [Physics] Casts a ray against a triangle collision shape and reports the hit fraction and the surface normal facing the ray start |
| 00a5d630 | `hkPackedConvexVerticesShape::vf07` | 623 | [Physics] Casts a ray against a packed convex shape by clipping it with every face plane; returns the entry point, its normal and whether it hit |
| 00a5f1a0 | `Havok::hk_00a5f1a0` | 649 | [Physics] Intersects a ray with every sphere of a multi sphere shape and collects the index and fraction of each hit |
| 00a5f480 | `hkMultiSphereShape::vf03` | 324 | [Physics] Casts a ray against a shape made of several spheres and reports every sphere hit, nearest first |
| 00a66730 | `hkCylinderShape::vf07` | 2,674 | [Physics] Casts a ray against a cylinder collision shape and reports the hit fraction and surface normal of the nearest hit |
| 00a680b0 | `hkConvexVerticesShape::vf07` | 619 | [Physics] Casts a ray against a convex shape by clipping it with every face plane; returns the entry point, its normal and whether it hit |
| 00a6c610 | `hkBoxShape::vf07` | 1,137 | [Physics] Casts a ray against a box shape (grown by its radius); returns the entry point, the normal of the face hit and whether it hit |
| 00a6dda0 | `Havok::MeshShape::vf07` | 371 | [Physics] Casts a ray against all children of a shape collection (optionally filtered) and stores the key of the last child hit |
| 00a77af0 | `Havok::hk_00a77af0` | 1,072 | [Physics] Static version that sets up its own triangle cache, then reports the closest point for each sphere within the collision tolerance |
| 00a78230 | `hkMultiSphereTriangleAgent::vf05` | 1,122 | [Physics] Adds, updates and removes the contact points between a triangle and each sphere of a multi sphere shape |
| 00a79b40 | `Havok::hk_00a79b40` | 819 | [Physics] Tests whether a capsule and a triangle touch or overlap and reports the pair when they do |
| 00a7c540 | `hkSphereBoxAgent::vf05` | 1,180 | [Physics] Sphere against box: finds the contact point and normal and adds, updates or removes the one contact point of the pair |
| 00a7ebe0 | `hkSphereTriangleAgent::vf05` | 710 | [Physics] Sphere against triangle: finds the closest point and adds, updates or removes the one contact point of the pair |
| 00a7f180 | `Havok::hk_00a7f180` | 572 | [Physics] Tests whether a sphere touches a capsule and reports the pair to the collector (hkSphereCapsuleAgent::staticGetPenetrations, inferred) |
| 00a7f7b0 | `hkSphereCapsuleAgent::vf03` | 1,157 | [Physics] Sphere against capsule: finds the closest point and hands it to the collector when the two are close enough |
| 00a7fc40 | `Havok::hk_00a7fc40` | 1,155 | [Physics] Sphere against capsule without an agent object: finds the closest point and hands it to the collector (static twin of 00a7f7b0) |
| 00a80780 | `hkSphereCapsuleAgent::vf05` | 1,181 | [Physics] Sphere against capsule: finds the closest point and adds, updates or removes the pair's one contact point |
| 00a82bd0 | `hkPredGskfAgent::vf05` | 1,997 | [Physics] Predictive collision of two convex shapes: refreshes the separating plane when it is out of date, moves it forward by the bodies' motion and leaves early when they stay apart; otherwise handles a possible time of impact, then refreshes the cached contact points or runs the full GSK step |
| 00a83540 | `Havok::hk_00a83540` | 878 | [Physics] Checks whether a shape made of spheres touches a height field: moves the spheres into the height field's space, asks it for all distances and reports the pair to the collector when one is negative |
| 00a838b0 | `Havok::hk_00a838b0` | 1,334 | [Physics] Transforms the collision spheres of a convex shape into height field space, collides them with the height field, and reports a contact point for each sphere within the tolerance |
| 00a83df0 | `hkHeightFieldRayForwardingCollector::ctor_dtor` | 1,057 | [Physics] Sweeps a body made of collision spheres against a height field: moves each sphere along the path and reports the hits |
| 00a84690 | `hkHeightFieldAgent::vf05` | 1,283 | [Physics] Collides a shape made of spheres with a height field (terrain) and adds, updates or removes the contact points |
| 00a858a0 | `hkConvexListAgent::vf05` | 1,525 | [Physics] Collides a shape with a list of convex shapes: treats the list as one convex shape while that works, and switches to one agent per child shape (and back) when it does not |
| 00a88440 | `hkTransformAgent::vf05` | 546 | [Physics] Collides a shape that has an extra transform: works out the motion of the moved child shape and passes it on to the agent of the child |
| 00a8a840 | `Havok::hk_00a8a840` | 494 | [Physics] Sweeps a body along its path against a large triangle mesh, using the bounding box of the body |
| 00a8beb0 | `hkBvTreeAgent::vf05` | 5,323 | [Physics] Collides a shape with a mesh or other shape stored in a bounding tree: queries the tree with the moving box of the shape, creates and removes the child agents to fit the hits, then runs every child agent |
| 00a8d380 | `Havok::hk_00a8d380` | 472 | [Physics] Sweeps a body along its path against a shape tree: asks the tree for the children near the path, then sweeps against each one the filter allows |
| 00a8d560 | `Havok::hk_00a8d560` | 520 | [Physics] Finds the closest points between a body and a shape tree: asks the tree for the children near the body, then tests each one the filter allows |
| 00a8d770 | `Havok::hk_00a8d770` | 536 | [Physics] Finds which children of a shape tree a body penetrates, and stops when the collector has seen enough |
| 00a93340 | `hkSimpleClosestContactCollector::ctor_dtor` | 371 | [Physics] Sweeps a shape with a bounding volume against another body: tests the bounding volume first and the real child shape only when that hits |
| 00a94ff0 | `hkGskfAgent::vf05` | 521 | [Physics] Collides two convex bodies: skips the exact test when the stored separating plane, moved along by the motion of this step, still keeps them apart |
| 00a95860 | `Havok::hk_00a95860` | 971 |  |
| 00aa4fa0 | `Havok_FUN_00aa4fa0` | 148 | [Physics] Clears up after a step and, when the memory in use is over the limit of the world, asks the memory watch dog to free some |
| 00aa94f0 | `Havok::LthkWorld::getClosestPoints` | 471 | [Physics] Finds the closest points between a given body and all bodies near it: bounding box query first, then the exact test for each candidate |
| 00aa96d0 | `Havok::LthkWorld::getPenetrations` | 480 | [Physics] Finds all bodies that touch or overlap a given one: bounding box query first, then the exact test for each candidate, until the collector stops it |
| 00aa98b0 | `Havok::World_UpdateFilterTree` | 888 | [Physics] Runs the collision filter again on the whole world: either body by body for all islands and phantoms, or by walking the collision agents and removing the pairs that the filter now disables |
| 00ad9c60 | `hkDeferredConstraintOwner::ctor_dtor` | 1,129 | [Physics] Worker job that runs the narrow collision checks for one part (sector) of a group of touching objects, then hands the results and queued commands back and takes the next job |
| 00ada320 | `Havok_FUN_00ada320` | 630 | [Physics] Worker job for the broad collision pass: splits a group of objects when they no longer touch, updates their positions in the broad phase, then queues the next job for the group |
| 00adc150 | `Havok::Anim_IntegrateActions` | 1,114 | [Physics] Worker job that starts the solving step for one group of touching objects: runs its actions, decides whether the group should be split, then solves it at once when it is small or cuts it into jobs for several threads |
| 00af3680 | `Havok::FUN_00af3680` | 2,970 | [Physics] Collides a cylinder with a convex shape, swapping a cylinder that lies on its side for a capsule so that it rolls smoothly |
| 00af4c80 | `Havok::Tt_SortList3Profiled` | 615 | [Physics] Narrow phase step of a body pair whose second shape is a list: computes the relative motion of the step, makes an array of all child keys on the thread stack and passes it on to the list collision code |
| 00af5a70 | `Havok::Phys_BvTreeQuery` | 2,027 | [Physics] Collides a shape with a bounding volume tree shape: builds a query box, which covers the motion of the step when continuous physics is on, collects and sorts the overlapping child keys, and processes each hit |
| 00af6b00 | `Havok::FUN_00af6b00` | 2,032 | [Physics] Processes new contact points: drops duplicates, welds conflicting pairs, then commits or discards each contact |
| 00b1b430 | `Havok::Physics_BroadPhaseUpdate` | 2,138 | [Physics] Updates the broad phase boxes of moving bodies, swept along their motion for this step, and adds or removes the collision pairs that start or stop touching |
| 00b1ca00 | `hkMultiThreadedSimulation::vf0C` | 869 | [Physics] Collision phase of one physics step: drops leftover time-of-impact events, stores the step times, then runs broad phase and narrow phase for every active island, stopping early when memory is critical |
| 00b29a60 | `Havok::Hk_PlanesToVertices` | 1,414 | [Physics] Computes the corner points of a convex hull from its planes: finds a first edge, follows the edges, drops points outside the planes and duplicates |
| 00b5a910 | `Havok::hk_00b5a910` | 4,124 | [Physics] Moves a character for one step: casts its shape along the last move, turns the contacts into surface planes, runs the movement solver, pushes touched bodies and moves the character to the result |
| 00b5ba00 | `Havok::hk_00b5ba00` | 2,259 | [Physics] Finds whether a character controller stands on something, slides or has no support along a direction, and averages the normal and velocity of the surfaces that hold it |
| 00b5c2e0 | `Havok::Perf_CheckRdtscSupport` | 1,547 | [Physics] Checks what a character is standing on: runs the movement solver with a small downward speed and averages the normals and speeds of the surfaces it touches |
| 00b69fb0 | `hkVehicleInstance::vf02` | 8,062 | [Physics] Runs one simulation step of a vehicle: wheel contacts, steering, engine, gears, brakes, suspension, air drag and tire friction. |
| 00bd8470 | `Havok::Physics_JointSolverProfileStep` | 2,072 | [Animation] Bends a two-joint limb such as a leg so that its end reaches a target: sets the middle joint from the triangle of bone lengths, then turns the first joint to point the limb at the target |
| 00b1cd70 | `hkMultiThreadedSimulation::vf0E` | 2,060 | [Physics] Handles one time-of-impact event in continuous simulation: solves the bodies involved, removes the events that became invalid, then collides the moved bodies again to find new events. |

### Not finished (2)

| Address | Function | Score |
|---|---|---|
| 00a3d7a0 | `Havok::FUN_00a3d7a0` | 98.9% |
| 00a6ecb0 | `Havok::hk_00a6ecb0` | 57.6% (also needs the rounding) |

## Havok float to int rounding

The original rounds with a 32-bit `fistp dword`, without changing the FPU control word. The compiler never does that by itself: with `/QIfist` it always writes a 64-bit `fistp qword`, which also changes the stack layout. Havok's own source uses a small assembly helper here. It is always written like this:

```cpp
__forceinline int hkToIntFast(float r)
{
    int i;
    // INLINE ASM: Havok rounding
    __asm {
        fld r
        fistp i
    }
    return i;
}
```

| Address | Function | Bytes | What it does |
|---|---|---|---|
| 00a65610 | `Havok::Util_FindFirstRoundedStep` | 71 | [Havok] Finds the smallest step (in 0.01 steps up to 1.1) that the FPU rounds to a value other than 0; 1.0 if there is none |
| 00a658b0 | `hkCylinderShape::vf0B` | 861 | [Physics] Finds the cylinder shape vertex farthest in a given direction, encodes it as a vertex id and returns its position with the id in the w component |
| 00a67200 | `Havok_FUN_00a67200` | 13 | [Havok] Rounds a float to the nearest whole number with the FPU (an out-of-line copy of hkToIntFast) |
| 00ac3a50 | `hkContactPointMaterial::setFriction` | 34 | [Physics] Stores the friction of a contact point as 16-bit fixed point with 8 fraction bits |
| 00ac3a80 | `Havok_FUN_00ac3a80` | 120 | [Havok] Sets the radius of the child shape of every shape key in the list to the square root of the product of the scale floats of two objects, as fixed point with 8 fraction bits |
| 00acb0f0 | `hkSimpleConstraintContactMgr::addToi` | 343 | [Physics] Handles a time-of-impact contact between two bodies: works out its friction and bounce, and lets listeners on the world and on both bodies change the impact speed or refuse the contact |
| 00acb520 | `hkSimpleConstraintContactMgr::addContactPointImpl` | 876 | [Physics] Adds a contact point between two bodies, works out its friction and bounce, and lets listeners change or refuse it |
| 00acbd90 | `hkContactPointMaterial::setRestitution` | 32 | [Physics] Stores the bounciness of a contact point as 8-bit fixed point with 7 fraction bits |
| 00aef670 | `Havok_FUN_00aef670` | 16 | [Havok] Rounds a float to the nearest whole number with the FPU and subtracts 1 (lower grid cell of a box side) |
| 00aef680 | `Havok_FUN_00aef680` | 16 | [Havok] Rounds a float to the nearest whole number with the FPU and adds 1 (upper grid cell of a box side) |
| 00aef690 | `Havok_FUN_00aef690` | 291 | [Physics] Converts a box to grid cells: scales its two corners, rounds them, widens them by one cell, stores them, and writes the high 16 bits of each to the result |
| 00aef7c0 | `Havok::Grid_ComputeCellBounds` | 785 | [Physics] Computes the grid cells covered by a transformed box with a margin: converts its bounds to fixed point and stores the low and high cells |
| 00af0260 | `Havok::Class_ComputeBoundsIndices` | 841 | [Physics] Finds the triangles of a compressed collision tree (MOPP) near a transformed box: converts the box with its margin to fixed point cells and starts the tree query |
| 00af05b0 | `Havok::Grid_ComputeCellRange` | 328 | [Physics] Finds the triangles of a compressed collision tree (MOPP) inside a box: converts the box to fixed point cells and starts the tree query |
| 00af2490 | `Havok::Havok_ComputeGridBounds` | 225 | [Physics] Finds the triangles of a compressed collision tree (MOPP) near a sphere: converts its centre and radius to fixed point and starts the tree query |
| 00b20e50 | `hk3AxisSweep::vf0E` | 439 | [Physics] Shifts the whole broad phase by a distance: rounds the shift to whole grid steps, moves all end points and collects the objects that reach the border |
| 00b34dc0 | `Havok::AABB_ComputeGridBounds` | 947 | [Physics] Computes the grid cells covered by a transformed box: works out its bounds with a margin, converts them to fixed point, and stores the low, high and centre cells and the radius |
| 00b374d0 | `Havok::hk_00b374d0` | 414 | [Physics] Tests whether anything in a compressed collision tree (MOPP) overlaps a box: converts the box to grid cells, runs the tree query and reports to the callback on a hit |
| 00b3ec30 | `Vec4_ScaledSum` | 197 | [Havok] Adds two vectors, multiplies the sum by a scale vector and rounds the four results to integers (float to fixed point conversion) |
| 00b3efd0 | `Havok::FUN_00b3efd0` | 265 | [Havok] Measures how the FPU rounds a float to an integer: halves the range between 10 and 11 until it finds the point where the result becomes 11, and returns the distance of that point from 11 |

## Wwise float to int rounding

Wwise (the audio library) looks up decibel values in a table and rounds with `fld; fsub 0.5; fistp dword`. Tested on 2026-12-27: 57 ways to write the conversion with every fast-rounding setting of cl 13.10 (3077 and 4035) give only the 64-bit `fistp qword`, and the compiler refuses `/QIfist` together with `/arch:SSE`, which these functions use. With this helper all 13 match:

```cpp
#ifdef PLAIN_CPP // the same rounding in plain C++, for builds that need not match the exe (docs/INLINE_ASM.md)
#include <math.h>
static __forceinline int RoundSub(float r)
{
    double t = (double)r - 0.5, n = floor(t);
    if (t - n > 0.5 || (t - n == 0.5 && ((int)n & 1))) n += 1.0; // halves go to the even number, like the FPU
    return (int)n;
}
#else
static const float g_fHalf = 0.5f;
static __forceinline int RoundSub(float r)
{
    int i;
    // INLINE ASM: Wwise rounding
    __asm {
        fld r
        fsub g_fHalf
        fistp i
    }
    return i;
}
#endif
```

**Changing the audio later:** the assembly is only there so that the bytes match the exe. Compiled with `/DPLAIN_CPP`, all 21 files are plain C++ without any assembly. The C++ version gives the same result for every float that fits into an int (tested on 2026-12-27 with all 2,650,800,118 of them, normal rounding mode). It also works in 64-bit builds. New files that use `RoundSub` copy both versions as shown here.

| Address | Function | Bytes | What it does |
|---|---|---|---|
| 009c7950 | `Wwise::Audio_DbToLinear` | 126 | [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up). |
| 009e0df0 | `Wwise_FUN_009e0df0` | 120 | [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up). |
| 009e0e70 | `Wwise::Audio_DbToLinear` | 169 | [Audio] Gets a gain in decibel from the parameter node (under its lock) and converts it to a linear factor by interpolating in a table with 1 dB steps. |
| 009e0f20 | `Wwise::Audio_DbToLinear` | 169 | [Audio] Gets a gain in decibel from the parameter node (under its lock) and converts it to a linear factor by interpolating in a table with 1 dB steps. |
| 009e3160 | `Wwise_FUN_009e3160` | 120 | [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up). |
| 009f67f0 | `Wwise_FUN_009f67f0` | 120 | [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up). |
| 009f68c0 | `Wwise::Audio_DbToLinearCurve` | 169 | [Audio] Gets a gain in decibel from the parameter node (under its lock) and converts it to a linear factor by interpolating in a table with 1 dB steps. |
| 009f7f00 | `Wwise_FUN_009f7f00` | 120 | [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up). |
| 00a06440 | `Wwise_FUN_00a06440` | 120 | [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up). |
| 00a06520 | `Wwise::Audio_DbToLinearB` | 169 | [Audio] Gets a gain in decibel from the parameter node (under its lock) and converts it to a linear factor by interpolating in a table with 1 dB steps. |
| 00a06ef0 | `Wwise_FUN_00a06ef0` | 120 | [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up). |
| 00a0f050 | `Wwise_FUN_00a0f050` | 19 | [Audio] Rounds a float minus 0.5 to the nearest whole number with the FPU (an out-of-line copy of the rounding helper). |
| 00a0f070 | `Wwise::ToneSource::SineFixed` | 674 | [Audio] Renders the test tone as a sine at a fixed frequency: reads the start offset and gain, then per sample steps the sine table and applies the envelope and gain ramp. |
| 00a0f320 | `Wwise::Curve_ComputeScrollLimits` | 799 | [Audio] Tone generator with a linear frequency sweep and an envelope: reads the random offsets and the gain from the parameter node, sets up the gain ramp, clamps start and stop frequency, then renders the samples from a 512 entry wave table. |
| 00a0f640 | `Wwise_FUN_00a0f640` | 879 | [Audio] Tone generator, frequency sweep: reads a wave table with a phase step that moves from the start to the stop frequency, applies the envelope and the ramped gain, and writes the samples. |
| 00a0f9b0 | `Wwise_FUN_00a0f9b0` | 1,060 | [Audio] Tone generator with a fixed frequency: like 00a0f070, but renders four wave table reads per output sample (oversampling) through three low-pass filters. |
| 00a0fde0 | `Wwise::Curve_ComputeSlopeParams` | 1,206 | [Audio] Renders the test tone for a table wave with a linear frequency sweep: reads the sweep offsets and gain, then per sample steps the 4x oversampled wave table, runs three low-pass filters and applies the envelope and gain ramp. |
| 00a102a0 | `Wwise::FUN_00a102a0` | 1,313 | [Audio] Renders the test tone for a table wave with a logarithmic frequency sweep: reads the sweep offsets and gain, then per sample steps the 4x oversampled wave table, runs three low-pass filters and applies the envelope and gain ramp. |
| 00a11240 | `Wwise_FUN_00a11240` | 120 | [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up). |
| 00a115b0 | `Wwise::Anim_ExpSmoothingUpdate` | 1,176 | [Audio] Peak limiter for each channel on its own: delays the channel by the look-ahead length, tracks its peak with a hold time, turns the dB overshoot above the threshold (fast log approximation) into a smoothed gain reduction and applies it. |
| 00a11a50 | `Wwise_FUN_00a11a50` | 1,282 | [Audio] Peak limiter for all channels together: delays the signal by the look-ahead length, tracks the loudest channel's peak with a hold time, turns the dB overshoot above the threshold into a smoothed gain reduction and applies it to every channel. |

The last seven, 00a0f320 to 00a11a50 without 00a11240, were finished by Bryman360 in PR #2789; BumJamas2 found that they round in the same way (PR #2758). All of them stay in the hard queue, in case somebody finds a form in pure C++.

## Havok breakpoint

Havok's five big solver functions stop in the debugger when they meet an unknown kind of constraint row. That case never runs in a working game. The compiler's own `__debugbreak()` gives the same instruction, but an assembly block counts as a use of every local variable whose address was taken, and only that puts the ten one-byte types of these functions where the exe has them. Havok's breakpoint macro was probably written this way. Found by FiveDollarBagel (PR #2862).

```cpp
#ifdef PLAIN_CPP
            __debugbreak();
#else
            // INLINE ASM: Havok breakpoint
            __asm { int 3 }
#endif
```

Allowed only in 00c0c220, 00bf6bb0, 00c02460, 00bfc200 and 00c11850, and only for the breakpoint of a `default:` case. 00bfc200 and 00c11850 have it twice: in the solver step and in the loop before it that adds gravity. `PLAIN_CPP` is for builds that need not match the exe, such as a 64-bit one.

| Address | Function | Bytes | State |
|---|---|---|---|
| 00c0c220 | `Havok::Anim_EvaluateChannelSet` | 22,064 | match |
| 00bf6bb0 | `Havok::hk_00bf6bb0` | 22,092 | match |
| 00c02460 | `Havok::Physics_BuildJacobianRow` | 22,068 | match |
| 00bfc200 | `Havok::Img_BlendPixelRows` | 25,180 | match |
| 00c11850 | `Havok_FUN_00c11850` | 25,232 | match |

## Fast square root

The game estimates some square roots by shifting the bits of the float. About 75 plain C++ forms were tried in the two functions below, and none matches. The assembly helper matches both at once, found by Bryman360 (PR #2777). The original probably used assembly too: with this helper the compiler also writes the 22-byte copy that stands in the exe at 007aa870, 00888450 and 00bc8950. This is not proof, because those three copies also match in plain C++; they stay plain C++ and count normally.

```cpp
#ifdef PLAIN_CPP // the same estimate in plain C++, for builds that need not match the exe (docs/INLINE_ASM.md)
__forceinline float FastSqrt(float f)
{
    union { float value; int bits; } u;
    u.value = f;
    u.bits = (u.bits >> 1) + 0x1fc00000;
    return u.value;
}
#else
__forceinline float FastSqrt(float f)
{
    float r;
    // INLINE ASM: fast square root
    __asm {
        mov eax, f
        sar eax, 1
        add eax, 1FC00000h
        mov r, eax
    }
    return r;
}
#endif
```

| Address | Function | Bytes | What it does |
|---|---|---|---|
| 007ad6c0 | `Math_ComputeAngleFromVector` | 175 | [Movement] Returns the length of the movement vector after each part is divided by its limit, by a fast square root estimate, divided by one more parameter |
| 00889d20 | `Geom_ComputeEllipsePoint` | 1,128 | [Combat] Applies weapon spread to an aim direction: picks a random point inside the ellipse given by the minimum and maximum spread and turns the direction by it |

The rule in `asmrule.py` names these two addresses. The same helper in any other function still scores 0, until the maintainer allows it there. Compiled with `/DPLAIN_CPP`, both files are plain C++.

## Rotate right

The game's byte hash turns a value in memory by a count that it first loads into `ecx` (`mov ecx, [i]`, `ror dword ptr [v], cl`). The plain C++ forms in the logs, with `_rotr`, `_lrotr`, shifts and `volatile`, all turn it in a register. The assembly helper matches at once.

```cpp
#ifdef PLAIN_CPP // the same rotate in plain C++, for builds that need not match the exe (docs/INLINE_ASM.md)
__forceinline unsigned RotateRight(unsigned v, unsigned s)
{
    s &= 31;
    return (v >> s) | (v << ((32 - s) & 31));
}
#else
__forceinline unsigned RotateRight(unsigned v, unsigned s)
{
    // INLINE ASM: rotate right
    __asm {
        mov ecx, s
        ror v, cl
    }
    return v;
}
#endif
```

| Address | Function | Bytes | What it does |
|---|---|---|---|
| 004b5ca0 | `Hash_RotateSumBytes` | 72 | [Core] Makes a hash number from bytes: adds up each byte turned to the right by its position and clears the highest bit |

The rule in `asmrule.py` names this one address. The same helper in any other function still scores 0, until the maintainer allows it there. Compiled with `/DPLAIN_CPP`, the file is plain C++.

## FPU precision

The clock functions of the game save the control word of the floating point unit in a global, set full precision, calculate, and put the saved word back (`fstcw`, `fldcw`). The compiler has no plain C++ form for these instructions; the library function `_controlfp` is a call. 00671a60 and 00671a80 are the two helpers as functions of their own, and the same code stands inlined in the other seven.

```cpp
#ifdef PLAIN_CPP // the same guard with the library function, for builds that need not match the exe (docs/INLINE_ASM.md)
#include <float.h>
__forceinline void FpuBegin() { g_fpuControl = _controlfp(0, 0); _controlfp(_PC_64, _MCW_PC); }
__forceinline void FpuEnd() { _controlfp(g_fpuControl, _MCW_PC); }
#else
__forceinline void FpuBegin()
{
    // INLINE ASM: FPU precision
    __asm { fstcw word ptr [g_fpuControl] }
    unsigned short cw = (unsigned short)(g_fpuControl | 0x300);
    // INLINE ASM: FPU precision
    __asm { fldcw word ptr [cw] }
}
__forceinline void FpuEnd()
{
    // INLINE ASM: FPU precision
    __asm { fldcw word ptr [g_fpuControl] }
}
#endif
```

| Address | Function | Bytes | What it does |
|---|---|---|---|
| 00671a60 | `Fpu_BeginFullPrecision` | 29 | [Time] Saves the control word of the floating point unit and sets it to full precision, for the calculations with the precise clock |
| 00671a80 | `Fpu_EndFullPrecision` | 7 | [Time] Puts back the control word of the floating point unit that 00671a60 saved |
| 00671ab0 | `Timer_QueryFrequency` | 93 | [Time] Asks Windows for the speed of the precise clock and keeps it, together with its inverse, for the timers |
| 00671b90 | `w_QueryPerformanceCounter` | 56 | [Time] Reads the precise clock of Windows with the floating point unit set to full precision, and puts the old setting back |
| 00671bd0 | `Math_ScaleInt64ToFloat` | 57 | [Time] Changes a count of the precise clock into seconds |
| 00671c50 | `Clock_InitGlobals` | 368 | [Time] Start-up: makes the two global clocks of the game, the running one and the one that moves on by frames |
| 00671dc0 | `Timer_AccumulateAndTick` | 214 | [Time] Takes back one pause of a clock. With the last one it runs again, adds the time to its offset and tells the clocks that depend on it |
| 00671f90 | `Timer_GetPerfCounterSeconds` | 192 | [Time] Returns the time of a clock in seconds; while it is paused, the time at which it was stopped |

The rule in `asmrule.py` names nine addresses: these eight and 00671ea0 (`Timer_UpdateElapsed`), which uses the same helpers and is not installed yet. The same helpers in any other function still score 0, until the maintainer allows it there. Compiled with `/DPLAIN_CPP`, the files have no assembly; `_controlfp` uses its own numbering of the bits, so the saved value in the global is then another one.
