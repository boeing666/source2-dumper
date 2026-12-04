#pragma once

enum DamageEventCategory_t : uint32_t  // sizeof 0x4
{
    DAMAGE_EVENT_CATEGORY_NPC = 0,
    DAMAGE_EVENT_CATEGORY_PLAYER = 1,
    DAMAGE_EVENT_CATEGORY_PROP = 2,
    DAMAGE_EVENT_CATEGORY_OTHER = 3,
    DAMAGE_EVENT_CATEGORY_COUNT = 4,
};
