// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Turns the yaw of a direction into one of eight sectors; also gives the neighbouring sector when the direction is close to the border.
struct Angles {
    float pitch, yaw, distance;
};
struct Octant {
    int index;
    int FromAngle(const float&);
    int ToOctant(const Angles&, Octant*);
};

// 005efc80, called twice and inlined once: its body must be visible and not marked `inline`
int Octant::FromAngle(const float& radians)
{
    const float pi = 3.14159265f;
    float angle = radians;
    while (angle < 0.0f)
        angle += 2.0 * pi;
    if (angle >= 5.89048624f || angle <= pi / 8.0) {
        index = 0;
    } else {
        index = 1 - int((angle - pi / 8.0) / (-pi / 4.0));
    }
    return index;
}

// FUNCTION: 005efdb0
int Octant::ToOctant(const Angles& angles, Octant* neighbour)
{
    const float pi = 3.14159265f;
    FromAngle(angles.yaw);
    int result = index;
    if (neighbour) {
        neighbour->FromAngle(angles.yaw + pi / 16.0);
        if (neighbour->index == index)
            neighbour->FromAngle(angles.yaw - pi / 16.0);
    }
    return result;
}
