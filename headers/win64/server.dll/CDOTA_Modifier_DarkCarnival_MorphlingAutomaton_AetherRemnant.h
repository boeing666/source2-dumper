#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_AetherRemnant : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 remnant_watch_distance; // offset 0x1B18, size 0x4, align 4
    float32 remnant_watch_radius; // offset 0x1B1C, size 0x4, align 4
    float32 activation_delay; // offset 0x1B20, size 0x4, align 4
    float32 impact_damage; // offset 0x1B24, size 0x4, align 4
    float32 pull_duration; // offset 0x1B28, size 0x4, align 4
    float32 pull_destination; // offset 0x1B2C, size 0x4, align 4
    char _pad_1B30[0x10]; // offset 0x1B30
    ParticleIndex_t m_nWatchFXIndex; // offset 0x1B40, size 0x4, align 255
    bool m_bWatching; // offset 0x1B44, size 0x1, align 1
    char _pad_1B45[0x3]; // offset 0x1B45
};
