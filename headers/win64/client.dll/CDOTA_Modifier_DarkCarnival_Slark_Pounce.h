#pragma once

class CDOTA_Modifier_DarkCarnival_Slark_Pounce : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > hitEntities; // offset 0x1B18, size 0x18, align 8
    int32 pounce_distance; // offset 0x1B30, size 0x4, align 4
    int32 pounce_distance_default; // offset 0x1B34, size 0x4, align 4
    float32 pounce_speed; // offset 0x1B38, size 0x4, align 4
    float32 pounce_acceleration; // offset 0x1B3C, size 0x4, align 4
    int32 pounce_radius; // offset 0x1B40, size 0x4, align 4
    float32 leash_duration; // offset 0x1B44, size 0x4, align 4
};
