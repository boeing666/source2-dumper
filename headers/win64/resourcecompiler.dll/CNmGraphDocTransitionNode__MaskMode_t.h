#pragma once

enum CNmGraphDocTransitionNode::MaskMode_t : uint32_t  // sizeof 0x4
{
    None = 0,
    HoldSourcePose = 1,
    SnapToTargetPose = 2,
};
