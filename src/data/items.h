#if I_USE_EVO_HELD_ITEMS_FROM_BAG == TRUE
    #define EVO_HELD_ITEM_TYPE ITEM_USE_PARTY_MENU
    #define EVO_HELD_ITEM_FIELD_FUNC ItemUseOutOfBattle_EvolutionStone
#else
    #define EVO_HELD_ITEM_TYPE ITEM_USE_BAG_MENU
    #define EVO_HELD_ITEM_FIELD_FUNC ItemUseOutOfBattle_CannotUse
#endif

#define GEM_BOOST_PARAM ((I_GEM_BOOST_POWER >= GEN_6) ? 30 : 50)
#define TYPE_BOOST_PARAM ((I_TYPE_BOOST_POWER >= GEN_4) ? 20 : 10) // For non Pokémon-specific type-boosting held items.
#define POWER_ITEM_BOOST ((I_POWER_ITEM_BOOST >= GEN_7) ? 8 : 4)

#define X_ITEM_STAGES ((B_X_ITEMS_BUFF >= GEN_7) ? 2 : 1)

#define EVO_ITEM_PRICE 2000
#define HELD_ITEM_PRICE 4000
#define TREASURE_FACTOR ((I_SELL_VALUE_FRACTION >= GEN_9) ? 2 : 1)

#define LEGENDARY_ITEM_COST 10000

#define ITEM_NAME(str) COMPOUND_STRING_SIZE_LIMIT(str, ITEM_NAME_LENGTH)
#define ITEM_PLURAL_NAME(str) COMPOUND_STRING_SIZE_LIMIT(str, ITEM_NAME_PLURAL_LENGTH)

const u8 gQuestionMarksItemName[] = _("????????");

#define ITEM_ICON(item)          \
    .iconPic = gItemIcon_##item, \
    .iconPalette = gItemIconPalette_##item

const struct ItemInfo gItemsInfo[] =
{
    [ITEM_NONE] =
    {
        .name = gQuestionMarksItemName,
        .price = 0,
        .description = COMPOUND_STRING("?????"),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_UNCATEGORIZED,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(QuestionMark),
    },

// Poké Balls
#define POKE_BALL_INFO           \
    .pocket = POCKET_POKE_BALLS, \
    .type = ITEM_USE_BAG_MENU,   \
    .battleUsage = EFFECT_ITEM_THROW_BALL

    [ITEM_STRANGE_BALL] =
    {
        .name = ITEM_NAME("[Strange Ball]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A [Ball] that has\n"
            "traveled across\n"
            "space and time."),
        POKE_BALL_INFO,
        .secondaryId = BALL_STRANGE,
        ITEM_ICON(StrangeBall),
    },

    [ITEM_POKE_BALL] =
    {
        .name = ITEM_NAME("[Poké Ball]"),
        .price = 100,
        .description = COMPOUND_STRING(
            "A tool used for\n"
            "catching wild\n"
            "[Pokémon]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_POKE,
        ITEM_ICON(PokeBall),
    },

    [ITEM_GREAT_BALL] =
    {
        .name = ITEM_NAME("[Great Ball]"),
        .price = 400,
        .description = COMPOUND_STRING(
            "A good [Ball] with a\n"
            "higher catch rate\n"
            "than a [Poké Ball]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_GREAT,
        ITEM_ICON(GreatBall),
    },

    [ITEM_ULTRA_BALL] =
    {
        .name = ITEM_NAME("[Ultra Ball]"),
        .price = (I_PRICE >= GEN_7) ? 800 : 1200,
        .description = COMPOUND_STRING(
            "A better [Ball] with\n"
            "a higher catch rate\n"
            "than a [Great Ball]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_ULTRA,
        ITEM_ICON(UltraBall),
    },

    [ITEM_MASTER_BALL] =
    {
        .name = ITEM_NAME("[Master Ball]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "The best [Ball] that\n"
            "catches a [Pokémon]\n"
            "without fail."),
        POKE_BALL_INFO,
        .secondaryId = BALL_MASTER,
        ITEM_ICON(MasterBall),
    },

    [ITEM_PREMIER_BALL] =
    {
        .name = ITEM_NAME("[Premier Ball]"),
        .price = (I_PRICE >= GEN_7) ? 20 : 200,
        .description = COMPOUND_STRING(
            "A rare [Ball] made\n"
            "in commemoration\n"
            "of some event."),
        POKE_BALL_INFO,
        .secondaryId = BALL_PREMIER,
        .iconPic = gItemIcon_PremierBall,
        .iconPalette = gItemIconPalette_PremierBall,
    },

    [ITEM_HEAL_BALL] =
    {
        .name = ITEM_NAME("[Heal Ball]"),
        .price = 300,
        .description = COMPOUND_STRING(
            "A remedial [Ball]\n"
            "that restores\n"
            "caught [Pokémon]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_HEAL,
        ITEM_ICON(HealBall),
    },

    [ITEM_NET_BALL] =
    {
        .name = ITEM_NAME("[Net Ball]"),
        .price = 1000,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "well on [Water]- and\n"
            "[Bug]-type [Pokémon]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_NET,
        ITEM_ICON(NetBall),
    },

    [ITEM_NEST_BALL] =
    {
        .name = ITEM_NAME("[Nest Ball]"),
        .price = 1000,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better on weaker\n"
            "[Pokémon]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_NEST,
        ITEM_ICON(NestBall),
    },

    [ITEM_DIVE_BALL] =
    {
        .name = ITEM_NAME("[Dive Ball]"),
        .price = 1000,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better on [Pokémon]\n"
        #if B_DIVE_BALL_MODIFIER >= GEN_4
            "in the water."),
        #else
            "on the ocean floor."),
        #endif
        POKE_BALL_INFO,
        .secondaryId = BALL_DIVE,
        ITEM_ICON(DiveBall),
    },

    [ITEM_DUSK_BALL] =
    {
        .name = ITEM_NAME("[Dusk Ball]"),
        .price = 1000,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better at night\n"
            "or in dark places."),
        POKE_BALL_INFO,
        .secondaryId = BALL_DUSK,
        ITEM_ICON(DuskBall),
    },

    [ITEM_TIMER_BALL] =
    {
        .name = ITEM_NAME("[Timer Ball]"),
        .price = 1000,
        .description = COMPOUND_STRING(
            "A [Ball] that gains\n"
            "power in battles\n"
            "taking many turns."),
        POKE_BALL_INFO,
        .secondaryId = BALL_TIMER,
        .iconPic = gItemIcon_TimerBall,
        .iconPalette = gItemIconPalette_RepeatBall,
    },

    [ITEM_QUICK_BALL] =
    {
        .name = ITEM_NAME("[Quick Ball]"),
        .price = 1000,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better at the\n"
            "start of a battle."),
        POKE_BALL_INFO,
        .secondaryId = BALL_QUICK,
        ITEM_ICON(QuickBall),
    },

    [ITEM_REPEAT_BALL] =
    {
        .name = ITEM_NAME("[Repeat Ball]"),
        .price = 1000,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better on [Pokémon]\n"
            "caught before."),
        POKE_BALL_INFO,
        .secondaryId = BALL_REPEAT,
        ITEM_ICON(RepeatBall),
    },

    [ITEM_LUXURY_BALL] =
    {
        .name = ITEM_NAME("[Luxury Ball]"),
        .price = (I_PRICE >= GEN_8) ? 3000 : 1000,
        .description = COMPOUND_STRING(
            "A cozy [Ball] that\n"
            "makes [Pokémon]\n"
            "quickly friendly."),
        POKE_BALL_INFO,
        .secondaryId = BALL_LUXURY,
        ITEM_ICON(LuxuryBall),
    },

    [ITEM_LEVEL_BALL] =
    {
        .name = ITEM_NAME("[Level Ball]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 300,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better on lower-\n"
            "level [Pokémon]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_LEVEL,
        ITEM_ICON(LevelBall),
    },

    [ITEM_LURE_BALL] =
    {
        .name = ITEM_NAME("[Lure Ball]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 300,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better on [Pokémon]\n"
            "hooked by a [Rod]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_LURE,
        ITEM_ICON(LureBall),
    },

    [ITEM_MOON_BALL] =
    {
        .name = ITEM_NAME("[Moon Ball]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 300,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better on [Moon]\n"
            "[Stone] evolvers."),
        POKE_BALL_INFO,
        .secondaryId = BALL_MOON,
        ITEM_ICON(MoonBall),
    },

    [ITEM_FRIEND_BALL] =
    {
        .name = ITEM_NAME("[Friend Ball]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 300,
        .description = COMPOUND_STRING(
            "A [Ball] that makes\n"
            "caught [Pokémon]\n"
            "more friendly."),
        POKE_BALL_INFO,
        .secondaryId = BALL_FRIEND,
        ITEM_ICON(FriendBall),
    },

    [ITEM_LOVE_BALL] =
    {
        .name = ITEM_NAME("[Love Ball]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 300,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better on the\n"
            "opposite gender."),
        POKE_BALL_INFO,
        .secondaryId = BALL_LOVE,
        ITEM_ICON(LoveBall),
    },

    [ITEM_FAST_BALL] =
    {
        .name = ITEM_NAME("[Fast Ball]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 300,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better on fast\n"
            "[Pokémon]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_FAST,
        ITEM_ICON(FastBall),
    },

    [ITEM_HEAVY_BALL] =
    {
        .name = ITEM_NAME("[Heavy Ball]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 300,
        .description = COMPOUND_STRING(
            "A [Ball] that works\n"
            "better on very\n"
            "heavy [Pokémon]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_HEAVY,
        ITEM_ICON(HeavyBall),
    },

    [ITEM_DREAM_BALL] =
    {
        .name = ITEM_NAME("[Dream Ball]"),
        .price = 1000,
        .description = COMPOUND_STRING(
        #if B_DREAM_BALL_MODIFIER >= GEN_8
            "A [Ball] that works\n"
            "better on [Pokémon]\n"
            "that are asleep."),
        #else
            "A special [Ball] that\n"
            "appears in the\n"
            "[Entree Forest]."),
        #endif
        POKE_BALL_INFO,
        .secondaryId = BALL_DREAM,
        ITEM_ICON(DreamBall),
    },

    [ITEM_SAFARI_BALL] =
    {
        .name = ITEM_NAME("[Safari Ball]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A special [Ball] that\n"
            "is used only in the\n"
            "[Safari Zone]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_SAFARI,
        ITEM_ICON(SafariBall),
    },

    [ITEM_SPORT_BALL] =
    {
        .name = ITEM_NAME("[Sport Ball]"),
        .price = (I_PRICE <= GEN_3 || I_PRICE >= GEN_9) ? 0 : 300,
        .description = COMPOUND_STRING(
            "A special [Ball] that\n"
            "is used in the [Bug]-\n"
            "[Catching Contest]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_SPORT,
        ITEM_ICON(SportBall),
    },

    [ITEM_PARK_BALL] =
    {
        .name = ITEM_NAME("[Park Ball]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A special [Poké Ball]\n"
            "for the [Pal Park]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_PARK,
        ITEM_ICON(ParkBall),
    },

    [ITEM_BEAST_BALL] =
    {
        .name = ITEM_NAME("[Beast Ball]"),
        .price = 1000,
        .description = COMPOUND_STRING(
            "A special [Poké Ball]\n"
            "designed to catch\n"
            "[Ultra Beasts]."),
        POKE_BALL_INFO,
        .secondaryId = BALL_BEAST,
        ITEM_ICON(BeastBall),
    },

    [ITEM_CHERISH_BALL] =
    {
        .name = ITEM_NAME("[Cherish Ball]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A rare [Ball] crafted\n"
            "to commemorate a\n"
            "special occasion."),
        POKE_BALL_INFO,
        .secondaryId = BALL_CHERISH,
        ITEM_ICON(CherishBall),
    },

// Medicine

    [ITEM_POTION] =
    {
        .name = ITEM_NAME("[Potion]"),
        .price = (I_PRICE >= GEN_7) ? 200 : 300,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "Restores the HP of\n"
            "a [Pokémon] by\n"
            "20 points."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_Potion,
        .flingPower = 30,
        ITEM_ICON(Potion),
    },

    [ITEM_SUPER_POTION] =
    {
        .name = ITEM_NAME("[Super Potion]"),
        .price = 700,
        .holdEffectParam = 60,
        .description = COMPOUND_STRING(
            "Restores the HP of\n"
            "a [Pokémon] by\n"
        #if I_HEALTH_RECOVERY >= GEN_7
            "60 points."),
        #else
            "60 points."),
        #endif
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_SuperPotion,
        .flingPower = 30,
        .iconPic = gItemIcon_Potion,
        .iconPalette = gItemIconPalette_SuperPotion,
    },

    [ITEM_HYPER_POTION] =
    {
        .name = ITEM_NAME("[Hyper Potion]"),
        .price = (I_PRICE >= GEN_2 && I_PRICE <= GEN_6) ? 1200 : 1500,
        .holdEffectParam = 200,
        .description = COMPOUND_STRING(
            "Restores the HP of\n"
            "a [Pokémon] by\n"
        #if I_HEALTH_RECOVERY >= GEN_7
            "120 points."),
        #else
            "200 points."),
        #endif
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_HyperPotion,
        .flingPower = 30,
        .iconPic = gItemIcon_Potion,
        .iconPalette = gItemIconPalette_HyperPotion,
    },

    [ITEM_MAX_POTION] =
    {
        .name = ITEM_NAME("[Max Potion]"),
        .price = 2500,
        .holdEffectParam = 255,
        .description = COMPOUND_STRING(
            "Fully restores the\n"
            "HP of a [Pokémon]."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_MaxPotion,
        .flingPower = 30,
        .iconPic = gItemIcon_LargePotion,
        .iconPalette = gItemIconPalette_MaxPotion,
    },

    [ITEM_FULL_RESTORE] =
    {
        .name = ITEM_NAME("[Full Restore]"),
        .price = 3000,
        .holdEffectParam = 255,
        .description = COMPOUND_STRING(
            "Fully restores the\n"
            "HP and status of a\n"
            "[Pokémon]."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_HEAL_AND_CURE_STATUS,
        .effect = gItemEffect_FullRestore,
        .flingPower = 30,
        .iconPic = gItemIcon_LargePotion,
        .iconPalette = gItemIconPalette_FullRestore,
    },

    [ITEM_REVIVE] =
    {
        .name = ITEM_NAME("[Revive]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 1500,
        .description = COMPOUND_STRING(
            "Revives a fainted\n"
            "[Pokémon] with half\n"
            "its HP."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_REVIVE,
        .effect = gItemEffect_Revive,
        .flingPower = 30,
        ITEM_ICON(Revive),
    },

    [ITEM_MAX_REVIVE] =
    {
        .name = ITEM_NAME("[Max Revive]"),
        .price = 3000,
        .description = COMPOUND_STRING(
            "Revives a fainted\n"
            "[Pokémon] with all\n"
            "its HP."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_REVIVE,
        .effect = gItemEffect_MaxRevive,
        .flingPower = 30,
        .iconPic = gItemIcon_MaxRevive,
        .iconPalette = gItemIconPalette_Revive,
    },

    [ITEM_FRESH_WATER] =
    {
        .name = ITEM_NAME("[Fresh Water]"),
        .price = 200,
        .holdEffectParam = 50,
        .description = COMPOUND_STRING(
            "A mineral water\n"
            "that restores HP\n"
        #if I_HEALTH_RECOVERY >= GEN_7
            "by 30 points."),
        #else
            "by 50 points."),
        #endif
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_FreshWater,
        .flingPower = 30,
        ITEM_ICON(FreshWater),
    },

    [ITEM_SODA_POP] =
    {
        .name = ITEM_NAME("[Soda Pop]"),
        .price = 300,
        .holdEffectParam = 60,
        .description = COMPOUND_STRING(
            "A fizzy soda drink\n"
            "that restores HP\n"
        #if I_HEALTH_RECOVERY >= GEN_7
            "by 50 points."),
        #else
            "by 60 points."),
        #endif
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_SodaPop,
        .flingPower = 30,
        ITEM_ICON(SodaPop),
    },

    [ITEM_LEMONADE] =
    {
        .name = ITEM_NAME("[Lemonade]"),
        .price = (I_PRICE >= GEN_7) ? 400 : 350,
        .holdEffectParam = 80,
        .description = COMPOUND_STRING(
            "A very sweet drink\n"
            "that restores HP\n"
        #if I_HEALTH_RECOVERY >= GEN_7
            "by 70 points."),
        #else
            "by 80 points."),
        #endif
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_Lemonade,
        .flingPower = 30,
        ITEM_ICON(Lemonade),
    },

    [ITEM_MOOMOO_MILK] =
    {
        .name = ITEM_NAME("[Moomoo Milk]"),
        .price = (I_PRICE >= GEN_7) ? 600 : 500,
        .holdEffectParam = 100,
        .description = COMPOUND_STRING(
            "A nutritious milk\n"
            "that restores HP\n"
            "by 100 points."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_MoomooMilk,
        .flingPower = 30,
        ITEM_ICON(MoomooMilk),
    },

    [ITEM_ENERGY_POWDER] =
    {
        .name = ITEM_NAME("[Energy Powder]"),
        .price = 500,
        .description = COMPOUND_STRING(
            "A bitter powder\n"
            "that restores HP\n"
        #if I_HEALTH_RECOVERY >= GEN_7
            "by 60 points."),
        #else
            "by 60 points."),
        #endif
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_EnergyPowder,
        .flingPower = 30,
        .iconPic = gItemIcon_Powder,
        .iconPalette = gItemIconPalette_EnergyPowder,
    },

    [ITEM_ENERGY_ROOT] =
    {
        .name = ITEM_NAME("[Energy Root]"),
        .price = (I_PRICE >= GEN_7) ? 1200 : 800,
        .description = COMPOUND_STRING(
            "A bitter root\n"
            "that restores HP\n"
        #if I_HEALTH_RECOVERY >= GEN_7
            "by 120 points."),
        #else
            "by 200 points."),
        #endif
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_EnergyRoot,
        .flingPower = 30,
        ITEM_ICON(EnergyRoot),
    },

    [ITEM_HEAL_POWDER] =
    {
        .name = ITEM_NAME("[Heal Powder]"),
        .price = (I_PRICE >= GEN_7) ? 300 : 450,
        .description = COMPOUND_STRING(
            "A bitter powder\n"
            "that heals all\n"
            "status problems."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_STATUS_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_HealPowder,
        .flingPower = 30,
        .iconPic = gItemIcon_Powder,
        .iconPalette = gItemIconPalette_HealPowder,
    },

    [ITEM_REVIVAL_HERB] =
    {
        .name = ITEM_NAME("[Revival Herb]"),
        .price = 2800,
        .description = COMPOUND_STRING(
            "A very bitter herb\n"
            "that revives a\n"
            "fainted [Pokémon]."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_REVIVE,
        .effect = gItemEffect_RevivalHerb,
        .flingPower = 30,
        ITEM_ICON(RevivalHerb),
    },

#define STATUS_MEDICINE_INFO(Item)               \
    .price = (I_PRICE >= GEN_7) ? 200 : 250,     \
    .pocket = POCKET_MEDICINE,                   \
    .sortType = ITEM_TYPE_STATUS_RECOVERY,       \
    .type = ITEM_USE_PARTY_MENU,                 \
    .fieldUseFunc = ItemUseOutOfBattle_Medicine, \
    .battleUsage = EFFECT_ITEM_CURE_STATUS,      \
    .effect = gItemEffect_##Item,                \
    .flingPower = 30,                            \
    .iconPic = gItemIcon_StatusHeal,             \
    .iconPalette = gItemIconPalette_##Item

    [ITEM_ANTIDOTE] =
    {
        .name = ITEM_NAME("[Antidote]"),
        .description = COMPOUND_STRING(
            "Heals a poisoned\n"
            "Pokémon."),
        STATUS_MEDICINE_INFO(Antidote),
    },

    [ITEM_PARALYZE_HEAL] =
    {
        .name = ITEM_NAME("[Paralyze Heal]"),
        .description = COMPOUND_STRING(
            "Heals a paralyzed\n"
            "[Pokémon]."),
        STATUS_MEDICINE_INFO(ParalyzeHeal),
    },

    [ITEM_BURN_HEAL] =
    {
        .name = ITEM_NAME("[Burn Heal]"),
        .description = COMPOUND_STRING(
            "Heals [Pokémon]\n"
            "of a burn."),
        STATUS_MEDICINE_INFO(BurnHeal),
    },

    [ITEM_ICE_HEAL] =
    {
        .name = ITEM_NAME("[Ice Heal]"),
        .description = COMPOUND_STRING(
        #if B_USE_FROSTBITE
            "Heals [Pokémon]\n"
            "of frostbite."),
        #else
            "Defrosts a frozen\n"
            "[Pokémon]."),
        #endif
        STATUS_MEDICINE_INFO(IceHeal),
    },

    [ITEM_AWAKENING] =
    {
        .name = ITEM_NAME("[Awakening]"),
        .description = COMPOUND_STRING(
            "Awakens a sleeping\n"
            "[Pokémon]."),
        STATUS_MEDICINE_INFO(Awakening),
    },

    [ITEM_FULL_HEAL] =
    {
        .name = ITEM_NAME("[Full Heal]"),
        .price = (I_PRICE >= GEN_7) ? 400 : 600,
        .description = COMPOUND_STRING(
            "Heals all the\n"
            "status problems of\n"
            "one [Pokémon]."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_STATUS_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_FullHeal,
        .flingPower = 30,
        ITEM_ICON(FullHeal),
    },

    [ITEM_ETHER] =
    {
        .name = ITEM_NAME("[Ether]"),
        .price = (I_PRICE >= GEN_2) ? 1000 : 1,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "Restores the PP\n"
            "of a selected move\n"
            "by 10."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_PP_RECOVERY,
        .type = ITEM_USE_PARTY_MENU_MOVES,
        .fieldUseFunc = ItemUseOutOfBattle_PPRecovery,
        .battleUsage = EFFECT_ITEM_RESTORE_PP,
        .effect = gItemEffect_Ether,
        .flingPower = 30,
        ITEM_ICON(Ether),
    },

    [ITEM_MAX_ETHER] =
    {
        .name = ITEM_NAME("[Max Ether]"),
        .price = (I_PRICE >= GEN_2) ? 2000 : 1,
        .holdEffectParam = 255,
        .description = COMPOUND_STRING(
            "Fully restores the\n"
            "PP of a selected\n"
            "move."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_PP_RECOVERY,
        .type = ITEM_USE_PARTY_MENU_MOVES,
        .fieldUseFunc = ItemUseOutOfBattle_PPRecovery,
        .battleUsage = EFFECT_ITEM_RESTORE_PP,
        .effect = gItemEffect_MaxEther,
        .flingPower = 30,
        .iconPic = gItemIcon_Ether,
        .iconPalette = gItemIconPalette_MaxEther,
    },

    [ITEM_ELIXIR] =
    {
        .name = ITEM_NAME("[Elixir]"),
        .price = (I_PRICE >= GEN_2) ? 2000 : 1,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "Restores the PP\n"
            "of all moves by 10."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_PP_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_PPRecovery,
        .battleUsage = EFFECT_ITEM_RESTORE_PP,
        .effect = gItemEffect_Elixir,
        .flingPower = 30,
        .iconPic = gItemIcon_Ether,
        .iconPalette = gItemIconPalette_Elixir,
    },

    [ITEM_MAX_ELIXIR] =
    {
        .name = ITEM_NAME("[Max Elixir]"),
        .price = (I_PRICE >= GEN_2) ? 3000 : 1,
        .holdEffectParam = 255,
        .description = COMPOUND_STRING(
            "Fully restores the\n"
            "PP of a [Pokémon]'s\n"
            "moves."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_PP_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_PPRecovery,
        .battleUsage = EFFECT_ITEM_RESTORE_PP,
        .effect = gItemEffect_MaxElixir,
        .flingPower = 30,
        .iconPic = gItemIcon_Ether,
        .iconPalette = gItemIconPalette_MaxElixir,
    },

    [ITEM_BERRY_JUICE] =
    {
        .name = ITEM_NAME("[Berry Juice]"),
        .price = 100,
        .holdEffect = HOLD_EFFECT_RESTORE_HP,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A 100% pure juice\n"
            "that restores HP\n"
            "by 20 points."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_Potion,
        .flingPower = 30,
        ITEM_ICON(BerryJuice),
    },

    [ITEM_SACRED_ASH] =
    {
        .name = ITEM_NAME("[Sacred Ash]"),
        .pluralName = ITEM_PLURAL_NAME("[Sacred Ashes]"),
        .price = (I_PRICE >= GEN_7) ? 50000 : 200,
        .description = COMPOUND_STRING(
            "Fully revives and\n"
            "restores all\n"
            "fainted [Pokémon]."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_SacredAsh,
        .battleUsage = EFFECT_ITEM_REVIVE,
        .effect = gItemEffect_SacredAsh,
        .flingPower = 30,
        .iconPic = gItemIcon_DittoPowder,
        .iconPalette = gItemIconPalette_SacredAsh,
    },

    [ITEM_SWEET_HEART] =
    {
        .name = ITEM_NAME("[Sweet Heart]"),
        .price = (I_PRICE >= GEN_7) ? 3000 : 100,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A sweet chocolate\n"
            "that restores HP\n"
            "by 20 points."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_Potion,
        .flingPower = 30,
        ITEM_ICON(SweetHeart),
    },

    [ITEM_MAX_HONEY] =
    {
        .name = ITEM_NAME("[Max Honey]"),
        .pluralName = ITEM_PLURAL_NAME("[Max Honey]"),
        .price = 8000,
        .description = COMPOUND_STRING(
            "Revives a fainted\n"
            "[Pokémon] with all\n"
            "its HP."),
        .pocket = POCKET_MEDICINE,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_REVIVE,
        .effect = gItemEffect_MaxRevive,
        .flingPower = 30,
        ITEM_ICON(MaxHoney),
    },

// Local specialties

#define REGIONAL_SPECIALTY_INFO                  \
    .price = (I_PRICE >= GEN_7) ? 350 : 300,     \
    .description = COMPOUND_STRING(              \
        "A local specialty\n"                    \
        "that heals all\n"                       \
        "status problems."),                     \
    .pocket = POCKET_MEDICINE,                   \
    .sortType = ITEM_TYPE_STATUS_RECOVERY,       \
    .type = ITEM_USE_PARTY_MENU,                 \
    .fieldUseFunc = ItemUseOutOfBattle_Medicine, \
    .battleUsage = EFFECT_ITEM_CURE_STATUS,      \
    .effect = gItemEffect_FullHeal,              \
    .flingPower = 30

    [ITEM_PEWTER_CRUNCHIES] =
    {
        .name = ITEM_NAME("[Pewter Crunchies]"),
        .pluralName = ITEM_PLURAL_NAME("[Pewter Crunchies]"),
        REGIONAL_SPECIALTY_INFO,
        ITEM_ICON(PewterCrunchies),
    },

    [ITEM_RAGE_CANDY_BAR] =
    {
        .name = ITEM_NAME("[Rage Candy Bar]"),
        REGIONAL_SPECIALTY_INFO,
        ITEM_ICON(RageCandyBar),
    },

    [ITEM_LAVA_COOKIE] =
    {
        .name = ITEM_NAME("[Lava Cookie]"),
        REGIONAL_SPECIALTY_INFO,
        .iconPic = gItemIcon_LavaCookie,
        .iconPalette = gItemIconPalette_LavaCookieAndLetter,
    },

    [ITEM_OLD_GATEAU] =
    {
        .name = ITEM_NAME("[Old Gateau]"),
        .pluralName = ITEM_PLURAL_NAME("[Old Gateaux]"),
        REGIONAL_SPECIALTY_INFO,
        ITEM_ICON(OldGateau),
    },

    [ITEM_CASTELIACONE] =
    {
        .name = ITEM_NAME("[Casteliacone]"),
        REGIONAL_SPECIALTY_INFO,
        ITEM_ICON(Casteliacone),
    },

    [ITEM_LUMIOSE_GALETTE] =
    {
        .name = ITEM_NAME("[Lumiose Galette]"),
        REGIONAL_SPECIALTY_INFO,
        ITEM_ICON(LumioseGalette),
    },

    [ITEM_SHALOUR_SABLE] =
    {
        .name = ITEM_NAME("[Shalour Sable]"),
        REGIONAL_SPECIALTY_INFO,
        ITEM_ICON(ShalourSable),
    },

    [ITEM_BIG_MALASADA] =
    {
        .name = ITEM_NAME("[Big Malasada]"),
        REGIONAL_SPECIALTY_INFO,
        ITEM_ICON(BigMalasada),
    },

// Vitamins
#define VITAMIN_INFO                             \
    .price = (I_PRICE >= GEN_7) ? 2000 : 9800,   \
    .pocket = POCKET_ITEMS,                      \
    .sortType = ITEM_TYPE_STAT_BOOST_DRINK,      \
    .type = ITEM_USE_PARTY_MENU,                 \
    .fieldUseFunc = ItemUseOutOfBattle_Medicine, \
    .flingPower = 30


    [ITEM_HP_UP] =
    {
        .name = ITEM_NAME("[HP Up]"),
        .description = COMPOUND_STRING(
            "Raises the base HP\n"
            "of one [Pokémon]."),
        VITAMIN_INFO,
        .effect = gItemEffect_HPUp,
        ITEM_ICON(HPUp),
    },

    [ITEM_PROTEIN] =
    {
        .name = ITEM_NAME("[Protein]"),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Attack] stat of one\n"
            "[Pokémon]."),
        VITAMIN_INFO,
        .effect = gItemEffect_Protein,
        .iconPic = gItemIcon_Vitamin,
        .iconPalette = gItemIconPalette_Protein,
    },

    [ITEM_IRON] =
    {
        .name = ITEM_NAME("[Iron]"),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Defense] stat of\n"
            "one [Pokémon]."),
        VITAMIN_INFO,
        .effect = gItemEffect_Iron,
        .iconPic = gItemIcon_Vitamin,
        .iconPalette = gItemIconPalette_Iron,
    },

    [ITEM_CALCIUM] =
    {
        .name = ITEM_NAME("[Calcium]"),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Sp. Atk] stat of one\n"
            "[Pokémon]."),
        VITAMIN_INFO,
        .effect = gItemEffect_Calcium,
        .iconPic = gItemIcon_Vitamin,
        .iconPalette = gItemIconPalette_Calcium,
    },

    [ITEM_ZINC] =
    {
        .name = ITEM_NAME("[Zinc]"),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Sp. Def] stat of one\n"
            "[Pokémon]."),
        VITAMIN_INFO,
        .effect = gItemEffect_Zinc,
        .iconPic = gItemIcon_Vitamin,
        .iconPalette = gItemIconPalette_Zinc,
    },

    [ITEM_CARBOS] =
    {
        .name = ITEM_NAME("[Carbos]"),
        .pluralName = ITEM_PLURAL_NAME("[Carbos]"),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Speed] stat of one\n"
            "[Pokémon]."),
        VITAMIN_INFO,
        .effect = gItemEffect_Carbos,
        .iconPic = gItemIcon_Vitamin,
        .iconPalette = gItemIconPalette_Carbos,
    },

    [ITEM_PP_UP] =
    {
        .name = ITEM_NAME("[PP Up]"),
    #if I_PRICE >= GEN_7
        .price = 2000,
    #elif I_PRICE >= GEN_2
        .price = 9800,
    #else
        .price = 1,
    #endif
        .description = COMPOUND_STRING(
            "Raises the maximum\n"
            "PP of a selected\n"
            "move."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_STAT_BOOST_DRINK,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_PPUp,
        .effect = gItemEffect_PPUp,
        .flingPower = 30,
        ITEM_ICON(PPUp),
    },

    [ITEM_PP_MAX] =
    {
        .name = ITEM_NAME("[PP Max]"),
        .pluralName = ITEM_PLURAL_NAME("[PP Maxes]"),
        .price = (I_PRICE >= GEN_7) ? 5000 : 9800,
        .description = COMPOUND_STRING(
            "Raises the PP of a\n"
            "move to its maximum\n"
            "points."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_STAT_BOOST_DRINK,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_PPUp,
        .effect = gItemEffect_PPMax,
        .flingPower = 30,
        ITEM_ICON(PPMax),
    },

// EV Feathers
#define FEATHER_INFO(feather)                    \
    .name = ITEM_NAME(#feather " [Feather]"),    \
    .price = (I_PRICE >= GEN_7) ? 300 : 3000,    \
    .pocket = POCKET_ITEMS,                      \
    .sortType = ITEM_TYPE_STAT_BOOST_FEATHER,    \
    .type = ITEM_USE_PARTY_MENU,                 \
    .fieldUseFunc = ItemUseOutOfBattle_Medicine, \
    .flingPower = 20,                            \
    .iconPic = gItemIcon_EVFeather,              \
    .iconPalette = gItemIconPalette_##feather##Feather

    [ITEM_HEALTH_FEATHER] =
    {
        FEATHER_INFO(Health),
        .description = COMPOUND_STRING(
            "Raises the base HP\n"
            "of one [Pokémon]."),
        .effect = gItemEffect_HpFeather,
    },

    [ITEM_MUSCLE_FEATHER] =
    {
        FEATHER_INFO(Muscle),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Attack] stat of one\n"
            "[Pokémon]."),
        .effect = gItemEffect_AtkFeather,
    },

    [ITEM_RESIST_FEATHER] =
    {
        FEATHER_INFO(Resist),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Defense] stat of\n"
            "one [Pokémon]."),
        .effect = gItemEffect_DefFeather,
    },

    [ITEM_GENIUS_FEATHER] =
    {
        FEATHER_INFO(Genius),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Sp. Atk] stat of one\n"
            "[Pokémon]."),
        .effect = gItemEffect_SpatkFeather,
    },

    [ITEM_CLEVER_FEATHER] =
    {
        FEATHER_INFO(Clever),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Sp. Def] stat of one\n"
            "[Pokémon]."),
        .effect = gItemEffect_SpdefFeather,
    },

    [ITEM_SWIFT_FEATHER] =
    {
        FEATHER_INFO(Swift),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Speed] stat of one\n"
            "[Pokémon]."),
        .effect = gItemEffect_SpeedFeather,
    },

// Ability Modifiers

    [ITEM_ABILITY_CAPSULE] =
    {
        .name = ITEM_NAME("[Ability Capsule]"),
    #if I_PRICE >= GEN_9
        .price = 1000,
    #elif I_PRICE >= GEN_7
        .price = 10000,
    #else
        .price = 1000,
    #endif
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "A capsule that\n"
            "allows a [Pokémon] to\n"
            "switch [Abilities]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FIELD_USE,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_AbilityCapsule,
        ITEM_ICON(AbilityCapsule),
    },

    [ITEM_ABILITY_PATCH] =
    {
        .name = ITEM_NAME("[Ability Patch]"),
        .pluralName = ITEM_PLURAL_NAME("[Ability Patches]"),
        .price = (I_PRICE >= GEN_9) ? 5000 : 20,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "Changes a regular\n"
            "[Ability] to a\n"
            "rarer [Ability]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FIELD_USE,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_AbilityPatch,
        ITEM_ICON(AbilityPatch),
    },

// Mints
#define MINT_INFO                            \
    .price = (I_PRICE >= GEN_9) ? 2000 : 20, \
    .pocket = POCKET_ITEMS,                  \
    .sortType = ITEM_TYPE_NATURE_MINT,       \
    .type = ITEM_USE_PARTY_MENU,             \
    .fieldUseFunc = ItemUseOutOfBattle_Mint, \
    .flingPower = 10,                        \
    .iconPic = gItemIcon_Mint

    [ITEM_LONELY_MINT] =
    {
        .name = ITEM_NAME("[Lonely Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Attack] and\n"
            "lowers [Defense]."),
        MINT_INFO,
        .secondaryId = NATURE_LONELY,
        .iconPalette = gItemIconPalette_RedMint,
    },

    [ITEM_ADAMANT_MINT] =
    {
        .name = ITEM_NAME("[Adamant Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Attack] and\n"
            "lowers [Sp. Atk]."),
        MINT_INFO,
        .secondaryId = NATURE_ADAMANT,
        .iconPalette = gItemIconPalette_RedMint,
    },

    [ITEM_NAUGHTY_MINT] =
    {
        .name = ITEM_NAME("[Naughty Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Attack] and\n"
            "lowers [Sp. Def]."),
        MINT_INFO,
        .secondaryId = NATURE_NAUGHTY,
        .iconPalette = gItemIconPalette_RedMint,
    },

    [ITEM_BRAVE_MINT] =
    {
        .name = ITEM_NAME("[Brave Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Attack] and\n"
            "lowers [Speed]."),
        MINT_INFO,
        .secondaryId = NATURE_BRAVE,
        .iconPalette = gItemIconPalette_RedMint,
    },

    [ITEM_BOLD_MINT] =
    {
        .name = ITEM_NAME("[Bold Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Defense] and\n"
            "lowers [Attack]."),
        MINT_INFO,
        .secondaryId = NATURE_BOLD,
        .iconPalette = gItemIconPalette_BlueMint,
    },

    [ITEM_IMPISH_MINT] =
    {
        .name = ITEM_NAME("[Impish Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Defense] and\n"
            "lowers [Sp. Atk]."),
        MINT_INFO,
        .secondaryId = NATURE_IMPISH,
        .iconPalette = gItemIconPalette_BlueMint,
    },

    [ITEM_LAX_MINT] =
    {
        .name = ITEM_NAME("[Lax Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Defense] and\n"
            "lowers [Sp. Def]."),
        MINT_INFO,
        .secondaryId = NATURE_LAX,
        .iconPalette = gItemIconPalette_BlueMint,
    },

    [ITEM_RELAXED_MINT] =
    {
        .name = ITEM_NAME("[Relaxed Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Defense] and\n"
            "lowers [Speed]."),
        MINT_INFO,
        .secondaryId = NATURE_RELAXED,
        .iconPalette = gItemIconPalette_BlueMint,
    },

    [ITEM_MODEST_MINT] =
    {
        .name = ITEM_NAME("[Modest Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Sp. Atk] and\n"
            "lowers [Attack]."),
        MINT_INFO,
        .secondaryId = NATURE_MODEST,
        .iconPalette = gItemIconPalette_LightBlueMint,
    },

    [ITEM_MILD_MINT] =
    {
        .name = ITEM_NAME("[Mild Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Sp. Atk] and\n"
            "lowers [Defense]."),
        MINT_INFO,
        .secondaryId = NATURE_MILD,
        .iconPalette = gItemIconPalette_LightBlueMint,
    },

    [ITEM_RASH_MINT] =
    {
        .name = ITEM_NAME("[Rash Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Sp. Atk] and\n"
            "lowers [Sp. Def]."),
        MINT_INFO,
        .secondaryId = NATURE_RASH,
        .iconPalette = gItemIconPalette_LightBlueMint,
    },

    [ITEM_QUIET_MINT] =
    {
        .name = ITEM_NAME("[Quiet Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Sp. Atk] and\n"
            "lowers [Speed]."),
        MINT_INFO,
        .secondaryId = NATURE_QUIET,
        .iconPalette = gItemIconPalette_LightBlueMint,
    },

    [ITEM_CALM_MINT] =
    {
        .name = ITEM_NAME("[Calm Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Sp. Def] and\n"
            "lowers [Attack]."),
        MINT_INFO,
        .secondaryId = NATURE_CALM,
        .iconPalette = gItemIconPalette_PinkMint,
    },

    [ITEM_GENTLE_MINT] =
    {
        .name = ITEM_NAME("[Gentle Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Sp. Def] and\n"
            "lowers [Defense]."),
        MINT_INFO,
        .secondaryId = NATURE_GENTLE,
        .iconPalette = gItemIconPalette_PinkMint,
    },

    [ITEM_CAREFUL_MINT] =
    {
        .name = ITEM_NAME("[Careful Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Sp. Def] and\n"
            "lowers [Sp. Atk]."),
        MINT_INFO,
        .secondaryId = NATURE_CAREFUL,
        .iconPalette = gItemIconPalette_PinkMint,
    },

    [ITEM_SASSY_MINT] =
    {
        .name = ITEM_NAME("[Sassy Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Sp. Def] and\n"
            "lowers [Speed]."),
        MINT_INFO,
        .secondaryId = NATURE_SASSY,
        .iconPalette = gItemIconPalette_PinkMint,
    },

    [ITEM_TIMID_MINT] =
    {
        .name = ITEM_NAME("[Timid Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Speed] and\n"
            "lowers [Attack]."),
        MINT_INFO,
        .secondaryId = NATURE_TIMID,
        .iconPalette = gItemIconPalette_GreenMint,
    },

    [ITEM_HASTY_MINT] =
    {
        .name = ITEM_NAME("[Hasty Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Speed] and\n"
            "lowers [Defense]."),
        MINT_INFO,
        .secondaryId = NATURE_HASTY,
        .iconPalette = gItemIconPalette_GreenMint,
    },

    [ITEM_JOLLY_MINT] =
    {
        .name = ITEM_NAME("[Jolly Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Speed] and\n"
            "lowers [Sp. Atk]."),
        MINT_INFO,
        .secondaryId = NATURE_JOLLY,
        .iconPalette = gItemIconPalette_GreenMint,
    },

    [ITEM_NAIVE_MINT] =
    {
        .name = ITEM_NAME("[Naive Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "raises [Speed] and\n"
            "lowers [Sp. Def]."),
        MINT_INFO,
        .secondaryId = NATURE_NAIVE,
        .iconPalette = gItemIconPalette_GreenMint,
    },

    [ITEM_SERIOUS_MINT] =
    {
        .name = ITEM_NAME("[Serious Mint]"),
        .description = COMPOUND_STRING(
            "When smelled, it\n"
            "makes a [Pokémon]'s\n"
            "stats grow equally."),
        MINT_INFO,
        .secondaryId = NATURE_SERIOUS,
        .iconPalette = gItemIconPalette_YellowMint,
    },

// Candies
#define EXP_CANDY_INFO                            \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_LEVEL_UP_ITEM,          \
    .type = ITEM_USE_PARTY_MENU,                  \
    .fieldUseFunc = ItemUseOutOfBattle_RareCandy, \
    .effect = gItemEffect_RareCandy,              \
    .flingPower = 30

    [ITEM_RARE_CANDY] =
    {
        .name = ITEM_NAME("[Rare Candy]"),
        .pluralName = ITEM_PLURAL_NAME("[Rare Candies]"),
        .price = (I_PRICE >= GEN_7) ? 5000 : 4800,
        .description = COMPOUND_STRING(
            "Raises the level\n"
            "of a [Pokémon] by\n"
            "one."),
        EXP_CANDY_INFO,
        ITEM_ICON(RareCandy),
    },

    [ITEM_EXP_CANDY_XS] =
    {
        .name = ITEM_NAME("[Exp. Candy XS]"),
        .pluralName = ITEM_PLURAL_NAME("[Exp. Candies XS]"),
        .price = 20,
        .holdEffectParam = EXP_100,
        .description = COMPOUND_STRING(
            "Grants a very small\n"
            "amount of [Exp.] to\n"
            "a single [Pokémon]."),
        EXP_CANDY_INFO,
        .iconPic = gItemIcon_ExpCandyXS,
        .iconPalette = gItemIconPalette_ExpCandies,
    },

    [ITEM_EXP_CANDY_S] =
    {
        .name = ITEM_NAME("[Exp. Candy S]"),
        .pluralName = ITEM_PLURAL_NAME("[Exp. Candies S]"),
        .price = 120,
        .holdEffectParam = EXP_800,
        .description = COMPOUND_STRING(
            "Grants a small\n"
            "amount of [Exp.] to\n"
            "a single [Pokémon]."),
        EXP_CANDY_INFO,
        .iconPic = gItemIcon_ExpCandyS,
        .iconPalette = gItemIconPalette_ExpCandies,
    },

    [ITEM_EXP_CANDY_M] =
    {
        .name = ITEM_NAME("[Exp. Candy M]"),
        .pluralName = ITEM_PLURAL_NAME("[Exp. Candies M]"),
        .price = 450,
        .holdEffectParam = EXP_3000,
        .description = COMPOUND_STRING(
            "Grants a moderate\n"
            "amount of [Exp.] to\n"
            "a single [Pokémon]."),
        EXP_CANDY_INFO,
        .iconPic = gItemIcon_ExpCandyM,
        .iconPalette = gItemIconPalette_ExpCandies,
    },

    [ITEM_EXP_CANDY_L] =
    {
        .name = ITEM_NAME("[Exp. Candy L]"),
        .pluralName = ITEM_PLURAL_NAME("[Exp. Candies L]"),
        .price = 1200,
        .holdEffectParam = EXP_10000,
        .description = COMPOUND_STRING(
            "Grants a large\n"
            "amount of [Exp.] to\n"
            "a single [Pokémon]."),
        EXP_CANDY_INFO,
        .iconPic = gItemIcon_ExpCandyL,
        .iconPalette = gItemIconPalette_ExpCandies,
    },

    [ITEM_EXP_CANDY_XL] =
    {
        .name = ITEM_NAME("[Exp. Candy XL]"),
        .pluralName = ITEM_PLURAL_NAME("[Exp. Candies XL]"),
        .price = 3000,
        .holdEffectParam = EXP_30000,
        .description = COMPOUND_STRING(
            "Grants a very large\n"
            "amount of [Exp.] to\n"
            "a single [Pokémon]."),
        EXP_CANDY_INFO,
        .iconPic = gItemIcon_ExpCandyXL,
        .iconPalette = gItemIconPalette_ExpCandies,
    },

    [ITEM_DYNAMAX_CANDY] =
    {
        .name = ITEM_NAME("[Dynamax Candy]"),
        .pluralName = ITEM_PLURAL_NAME("[Dynamax Candies]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "Raises the [Dynamax]\n"
            "[Level] of a single\n"
            "[Pokémon] by one."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_LEVEL_UP_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_DynamaxCandy,
        .flingPower = 30,
        ITEM_ICON(DynamaxCandy),
    },

// Medicinal Flutes

    [ITEM_BLUE_FLUTE] =
    {
        .name = ITEM_NAME("[Blue Flute]"),
        .price = (I_PRICE >= GEN_7) ? 20 : 100,
        .description = COMPOUND_STRING(
            "A glass flute that\n"
            "awakens sleeping\n"
            "[Pokémon]."),
        .notConsumed = TRUE,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FLUTE,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_Awakening,
        .flingPower = 30,
        .iconPic = gItemIcon_Flute,
        .iconPalette = gItemIconPalette_BlueFlute,
    },

    [ITEM_YELLOW_FLUTE] =
    {
        .name = ITEM_NAME("[Yellow Flute]"),
        .price = (I_PRICE >= GEN_7) ? 20 : 300,
        .description = COMPOUND_STRING(
            "A glass flute that\n"
            "snaps [Pokémon]\n"
            "out of confusion."),
        .notConsumed = TRUE,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FLUTE,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_YellowFlute,
        .flingPower = 30,
        .iconPic = gItemIcon_Flute,
        .iconPalette = gItemIconPalette_YellowFlute,
    },

    [ITEM_RED_FLUTE] =
    {
        .name = ITEM_NAME("[Red Flute]"),
        .price = (I_PRICE >= GEN_7) ? 20 : 200,
        .description = COMPOUND_STRING(
            "A glass flute that\n"
            "snaps [Pokémon]\n"
            "out of attraction."),
        .notConsumed = TRUE,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FLUTE,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_RedFlute,
        .flingPower = 30,
        .iconPic = gItemIcon_Flute,
        .iconPalette = gItemIconPalette_RedFlute,
    },

// Encounter-modifying Flutes

    [ITEM_BLACK_FLUTE] =
    {
        .name = ITEM_NAME("[Black Flute]"),
        .price = (I_PRICE >= GEN_7) ? 20 : 400,
        .holdEffectParam = 50,
        .description = COMPOUND_STRING(
            "A glass flute that\n"
            "keeps away wild\n"
            "[Pokémon]."),
        .notConsumed = TRUE,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FLUTE,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_BlackWhiteFlute,
        .flingPower = 30,
        .iconPic = gItemIcon_Flute,
        .iconPalette = gItemIconPalette_BlackFlute,
    },

    [ITEM_WHITE_FLUTE] =
    {
        .name = ITEM_NAME("[White Flute]"),
        .price = (I_PRICE >= GEN_7) ? 20 : 500,
        .holdEffectParam = 150,
        .description = COMPOUND_STRING(
            "A glass flute that\n"
            "lures wild [Pokémon]."),
        .notConsumed = TRUE,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FLUTE,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_BlackWhiteFlute,
        .flingPower = 30,
        .iconPic = gItemIcon_Flute,
        .iconPalette = gItemIconPalette_WhiteFlute,
    },

// Encounter Modifiers

    [ITEM_REPEL] =
    {
        .name = ITEM_NAME("[Repel]"),
        .price = (I_PRICE >= GEN_7) ? 400 : 350,
        .holdEffectParam = 100,
        .description = COMPOUND_STRING(
            "Repels weak wild\n"
            "[Pokémon] for 100\n"
            "steps."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FIELD_USE,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Repel,
        .flingPower = 30,
        ITEM_ICON(Repel),
    },

    [ITEM_SUPER_REPEL] =
    {
        .name = ITEM_NAME("[Super Repel]"),
        .price = (I_PRICE >= GEN_7) ? 700 : 500,
        .holdEffectParam = 200,
        .description = COMPOUND_STRING(
            "Repels weak wild\n"
            "[Pokémon] for 200\n"
            "steps."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FIELD_USE,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Repel,
        .flingPower = 30,
        .iconPic = gItemIcon_Repel,
        .iconPalette = gItemIconPalette_SuperRepel,
    },

    [ITEM_MAX_REPEL] =
    {
        .name = ITEM_NAME("[Max Repel]"),
        .price = (I_PRICE >= GEN_7) ? 900 : 700,
        .holdEffectParam = 250,
        .description = COMPOUND_STRING(
            "Repels weak wild\n"
            "[Pokémon] for 250\n"
            "steps."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FIELD_USE,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Repel,
        .flingPower = 30,
        .iconPic = gItemIcon_Repel,
        .iconPalette = gItemIconPalette_MaxRepel,
    },

    [ITEM_LURE] =
    {
        .name = ITEM_NAME("[Lure]"),
        .price = 400,
        .holdEffectParam = 100,
        .description = COMPOUND_STRING(
            "Makes [Pokémon] more\n"
            "likely to appear\n"
            "for 100 steps."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FIELD_USE,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Lure,
        .secondaryId = 0,
        .flingPower = 30,
        ITEM_ICON(Lure),
    },

    [ITEM_SUPER_LURE] =
    {
        .name = ITEM_NAME("[Super Lure]"),
        .price = 700,
        .holdEffectParam = 200,
        .description = COMPOUND_STRING(
            "Makes [Pokémon] more\n"
            "likely to appear\n"
            "for 200 steps."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FIELD_USE,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Lure,
        .secondaryId = 0,
        .flingPower = 30,
        .iconPic = gItemIcon_Lure,
        .iconPalette = gItemIconPalette_SuperLure,
    },

    [ITEM_MAX_LURE] =
    {
        .name = ITEM_NAME("[Max Lure]"),
        .price = 900,
        .holdEffectParam = 250,
        .description = COMPOUND_STRING(
            "Makes [Pokémon] more\n"
            "likely to appear\n"
            "for 250 steps."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FIELD_USE,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Lure,
        .secondaryId = 0,
        .flingPower = 30,
        .iconPic = gItemIcon_Lure,
        .iconPalette = gItemIconPalette_MaxLure,
    },

    [ITEM_ESCAPE_ROPE] =
    {
        .name = ITEM_NAME("[Escape Rope]"),
        .description = COMPOUND_STRING(
            "Use to escape\n"
            "instantly from a\n"
            "cave or a dungeon."),
    #if I_KEY_ESCAPE_ROPE >= GEN_8
        .price = 0,
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
    #else
        .price = (I_PRICE >= GEN_7) ? 1000 : 550,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FIELD_USE,
    #endif
        .type = ITEM_USE_FIELD,
        .fieldUseFunc = ItemUseOutOfBattle_EscapeRope,
        .flingPower = 30,
        ITEM_ICON(EscapeRope),
    },

// X items
#define X_ITEM_INFO                                                    \
    .holdEffectParam = X_ITEM_STAGES,                                  \
    .pocket = POCKET_ITEMS,                                            \
    .sortType = ITEM_TYPE_X_ITEM,                                      \
    .type = B_X_ITEMS_CROSSUSE ? ITEM_USE_BATTLER : ITEM_USE_BAG_MENU, \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse,                      \
    .battleUsage = EFFECT_ITEM_INCREASE_STAT,                          \
    .flingPower = 30,                                                  \
    .iconPic = gItemIcon_BattleStatItem

    [ITEM_X_ATTACK] =
    {
        .name = ITEM_NAME("[X Attack]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 500,
        X_ITEM_INFO,
        .description = COMPOUND_STRING(
        #if B_X_ITEMS_BUFF >= GEN_7
            "Sharply raises the\n"
            "[Attack] stat\n"
            "during one battle."),
        #else
            "Raises the stat\n"
            "[Attack] during one\n"
            "battle."),
        #endif
        .effect = gItemEffect_XAttack,
        .iconPalette = gItemIconPalette_XAttack,
    },

    [ITEM_X_DEFENSE] =
    {
        .name = ITEM_NAME("[X Defense]"),
        .price = (I_PRICE >= GEN_7) ? 2000 : 550,
        X_ITEM_INFO,
        .description = COMPOUND_STRING(
        #if B_X_ITEMS_BUFF >= GEN_7
            "Sharply raises the\n"
            "[Defense] stat\n"
            "during one battle."),
        #else
            "Raises the stat\n"
            "[Defense] during one\n"
            "battle."),
        #endif
        .effect = gItemEffect_XDefense,
        .iconPalette = gItemIconPalette_XDefend,
    },

    [ITEM_X_SP_ATK] =
    {
        .name = ITEM_NAME("[X Sp. Atk]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 350,
        X_ITEM_INFO,
        .description = COMPOUND_STRING(
        #if B_X_ITEMS_BUFF >= GEN_7
            "Sharply raises the\n"
            "[Sp. Atk] stat\n"
            "during one battle."),
        #else
            "Raises the stat\n"
            "[Sp. Atk] during one\n"
            "battle."),
        #endif
        .effect = gItemEffect_XSpecialAttack,
        .iconPalette = gItemIconPalette_XSpecial,
    },

    [ITEM_X_SP_DEF] =
    {
        .name = ITEM_NAME("[X Sp. Def]"),
        .price = (I_PRICE >= GEN_7) ? 2000 : 350,
        X_ITEM_INFO,
        .description = COMPOUND_STRING(
        #if B_X_ITEMS_BUFF >= GEN_7
            "Sharply raises the\n"
            "[Sp. Def] stat\n"
            "during one battle."),
        #else
            "Raises the stat\n"
            "[Sp. Def] during one\n"
            "battle."),
        #endif
        .effect = gItemEffect_XSpecialDefense,
        .iconPalette = gItemIconPalette_XSpecialDefense,
    },

    [ITEM_X_SPEED] =
    {
        .name = ITEM_NAME("[X Speed]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 350,
        X_ITEM_INFO,
        .description = COMPOUND_STRING(
        #if B_X_ITEMS_BUFF >= GEN_7
            "Sharply raises the\n"
            "[Speed] stat\n"
            "during one battle."),
        #else
            "Raises the stat\n"
            "[Speed] during one\n"
            "battle."),
        #endif
        .effect = gItemEffect_XSpeed,
        .iconPalette = gItemIconPalette_XSpeed,
    },

    [ITEM_X_ACCURACY] =
    {
        .name = ITEM_NAME("[X Accuracy]"),
        .pluralName = ITEM_PLURAL_NAME("[X Accuracies]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 950,
        X_ITEM_INFO,
        .description = COMPOUND_STRING(
        #if B_X_ITEMS_BUFF >= GEN_7
            "Sharply raises\n"
            "accuracy during\n"
            "one battle."),
        #else
            "Raises accuracy\n"
            "of moves\n"
            "during one battle."),
        #endif
        .effect = gItemEffect_XAccuracy,
        .iconPalette = gItemIconPalette_XAccuracy,
    },

    [ITEM_DIRE_HIT] =
    {
        .name = ITEM_NAME("[Dire Hit]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 650,
        .description = COMPOUND_STRING(
            "Raises the\n"
            "critical-hit ratio\n"
            "during one battle."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_X_ITEM,
        .type = B_X_ITEMS_CROSSUSE ? ITEM_USE_BATTLER : ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .battleUsage = EFFECT_ITEM_SET_FOCUS_ENERGY,
        .effect = gItemEffect_DireHit,
        .flingPower = 30,
        .iconPic = gItemIcon_BattleStatItem,
        .iconPalette = gItemIconPalette_DireHit,
    },

    [ITEM_GUARD_SPEC] =
    {
        .name = ITEM_NAME("[Guard Spec.]"),
        .pluralName = ITEM_PLURAL_NAME("[Guard Specs.]"),
        .price = (I_PRICE >= GEN_7) ? 1500 : 700,
        .description = COMPOUND_STRING(
            "Prevents stat\n"
            "lowering when\n"
            "used in battle."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_X_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .battleUsage = EFFECT_ITEM_SET_MIST,
        .effect = gItemEffect_GuardSpec,
        .flingPower = 30,
        .iconPic = gItemIcon_BattleStatItem,
        .iconPalette = gItemIconPalette_GuardSpec,
    },

    [ITEM_POKE_DOLL] =
    {
        .name = ITEM_NAME("[Poké Doll]"),
    #if I_PRICE >= GEN_8
        .price = 300,
    #elif I_PRICE == GEN_7
        .price = 100,
    #else
        .price = 1000,
    #endif
        .description = COMPOUND_STRING(
            "Use to flee from\n"
            "any battle with\n"
            "a wild [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_BATTLE_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .battleUsage = EFFECT_ITEM_ESCAPE,
        .flingPower = 30,
        ITEM_ICON(PokeDoll),
    },

    [ITEM_FLUFFY_TAIL] =
    {
        .name = ITEM_NAME("[Fluffy Tail]"),
        .price = (I_PRICE >= GEN_7) ? 100 : 1000,
        .description = COMPOUND_STRING(
            "Use to flee from\n"
            "any battle with\n"
            "a wild [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_BATTLE_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .battleUsage = EFFECT_ITEM_ESCAPE,
        .flingPower = 30,
        ITEM_ICON(FluffyTail),
    },

    [ITEM_POKE_TOY] =
    {
        .name = ITEM_NAME("[Poké Toy]"),
        .price = (I_PRICE >= GEN_7) ? 100 : 1000,
        .description = COMPOUND_STRING(
            "Use to flee from\n"
            "any battle with\n"
            "a wild [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_BATTLE_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .battleUsage = EFFECT_ITEM_ESCAPE,
        .flingPower = 30,
        ITEM_ICON(PokeToy),
    },

    [ITEM_MAX_MUSHROOMS] =
    {
        .name = ITEM_NAME("[Max Mushrooms]"),
        .pluralName = ITEM_PLURAL_NAME("[Max Mushrooms]"),
        .price = 8000,
        .description = COMPOUND_STRING(
            "Mushrooms that\n"
            "raise all stats\n"
            "during one battle."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_BATTLE_ITEM,
        .type = B_X_ITEMS_CROSSUSE ? ITEM_USE_BATTLER : ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .battleUsage = EFFECT_ITEM_INCREASE_ALL_STATS,
        .flingPower = 30,
        ITEM_ICON(MaxMushrooms),
    },

// Treasures
#define TREASURE_INFO                             \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_SELLABLE,               \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse

#define SMALL_TREASURE_PRICE  3000
#define MEDIUM_TREASURE_PRICE 12000
#define LARGE_TREASURE_PRICE  30000

    [ITEM_BOTTLE_CAP] =
    {
        .name = ITEM_NAME("[Bottle Cap]"),
        .price = (I_PRICE >= GEN_9) ? 20000 : 5000,
        .description = COMPOUND_STRING(
            "A beautiful bottle\n"
            "cap that gives off\n"
            "a silver gleam."),
        TREASURE_INFO,
        .flingPower = 30,
        ITEM_ICON(BottleCap),
    },

    [ITEM_GOLD_BOTTLE_CAP] =
    {
        .name = ITEM_NAME("[Gold Bottle Cap]"),
        .price = (I_PRICE >= GEN_9) ? 60000 : 10000,
        .description = COMPOUND_STRING(
            "A beautiful bottle\n"
            "cap that gives off\n"
            "a golden gleam."),
        TREASURE_INFO,
        .flingPower = 30,
        .iconPic = gItemIcon_BottleCap,
        .iconPalette = gItemIconPalette_GoldBottleCap,
    },

    [ITEM_NUGGET] =
    {
        .name = ITEM_NAME("[Nugget]"),
        .price = MEDIUM_TREASURE_PRICE * TREASURE_FACTOR,
        .description = COMPOUND_STRING(
            "A nugget of pure\n"
            "gold. Can be sold at\n"
            "a high price."),
        TREASURE_INFO,
        .flingPower = 30,
        ITEM_ICON(Nugget),
    },

    [ITEM_BIG_NUGGET] =
    {
        .name = ITEM_NAME("[Big Nugget]"),
    #if I_PRICE >= GEN_7
        .price = LARGE_TREASURE_PRICE * 2 * TREASURE_FACTOR,
    #elif I_PRICE == GEN_6
        .price = 20000,
    #else
        .price = 0,
    #endif
        .description = COMPOUND_STRING(
            "A big nugget of\n"
            "gold. Can be sold at\n"
            "a high price."),
        TREASURE_INFO,
        .flingPower = B_UPDATED_MOVE_DATA >= GEN_8 ? 130 : 80,
        ITEM_ICON(BigNugget),
    },

    [ITEM_TINY_MUSHROOM] =
    {
        .name = ITEM_NAME("[Tiny Mushroom]"),
        .price = SMALL_TREASURE_PRICE * TREASURE_FACTOR,
        .description = COMPOUND_STRING(
            "A plain mushroom\n"
            "that would sell\n"
            "at a cheap price."),
        TREASURE_INFO,
        .flingPower = 30,
        .iconPic = gItemIcon_TinyMushroom,
        .iconPalette = gItemIconPalette_Mushroom,
    },

    [ITEM_BIG_MUSHROOM] =
    {
        .name = ITEM_NAME("[Big Mushroom]"),
        .price = MEDIUM_TREASURE_PRICE * TREASURE_FACTOR,
        .description = COMPOUND_STRING(
            "A rare mushroom\n"
            "that would sell at a\n"
            "high price."),
        TREASURE_INFO,
        .flingPower = 30,
        .iconPic = gItemIcon_BigMushroom,
        .iconPalette = gItemIconPalette_Mushroom,
    },

    [ITEM_BALM_MUSHROOM] =
    {
        .name = ITEM_NAME("[Balm Mushroom]"),
    #if I_PRICE >= GEN_7
        .price = LARGE_TREASURE_PRICE * TREASURE_FACTOR,
    #elif I_PRICE == GEN_6
        .price = 12500,
    #else
        .price = 0,
    #endif
        .description = COMPOUND_STRING(
            "Gives off a nice\n"
            "fragrance. It would\n"
            "sell at a high price."),
        TREASURE_INFO,
        .flingPower = 30,
        ITEM_ICON(BalmMushroom),
    },

    [ITEM_PEARL] =
    {
        .name = ITEM_NAME("[Pearl]"),
        .price = (I_PRICE >= GEN_7) ? SMALL_TREASURE_PRICE * TREASURE_FACTOR : 1400,
        .description = COMPOUND_STRING(
            "A pretty pearl\n"
            "that would sell at a\n"
            "cheap price."),
        TREASURE_INFO,
        .flingPower = 30,
        ITEM_ICON(Pearl),
    },

    [ITEM_BIG_PEARL] =
    {
        .name = ITEM_NAME("[Big Pearl]"),
        .price = (I_PRICE >= GEN_7) ? MEDIUM_TREASURE_PRICE * TREASURE_FACTOR : 7500,
        .description = COMPOUND_STRING(
            "A lovely large pearl\n"
            "that would sell at a\n"
            "high price."),
        TREASURE_INFO,
        .flingPower = 30,
        .iconPic = gItemIcon_BigPearl,
        .iconPalette = gItemIconPalette_Pearl,
    },

    [ITEM_PEARL_STRING] =
    {
        .name = ITEM_NAME("[Pearl String]"),
    #if I_PRICE >= GEN_8
        .price = LARGE_TREASURE_PRICE * TREASURE_FACTOR,
    #elif I_PRICE == GEN_7
        .price = 30000,
    #elif I_PRICE == GEN_6
        .price = 15000,
    #else
        .price = 0,
    #endif
        .description = COMPOUND_STRING(
            "Very large pearls\n"
            "that would sell at a\n"
            "high price."),
        TREASURE_INFO,
        .flingPower = 30,
        ITEM_ICON(PearlString),
    },

    [ITEM_STARDUST] =
    {
        .name = ITEM_NAME("[Stardust]"),
        .price = (I_PRICE >= GEN_7) ? SMALL_TREASURE_PRICE * TREASURE_FACTOR : 2000,
        .description = COMPOUND_STRING(
            "Beautiful red sand.\n"
            "Can be sold at a\n"
            "high price."),
        TREASURE_INFO,
        .flingPower = 30,
        .iconPic = gItemIcon_Sand,
        .iconPalette = gItemIconPalette_Star,
    },

    [ITEM_STAR_PIECE] =
    {
        .name = ITEM_NAME("[Star Piece]"),
        .price = (I_PRICE >= GEN_7) ? MEDIUM_TREASURE_PRICE * TREASURE_FACTOR : 9800,
        .description = COMPOUND_STRING(
            "A red gem shard.\n"
            "It would sell for a\n"
            "very high price."),
        TREASURE_INFO,
        .flingPower = 30,
        .iconPic = gItemIcon_StarPiece,
        .iconPalette = gItemIconPalette_Star,
    },

    [ITEM_COMET_SHARD] =
    {
        .name = ITEM_NAME("[Comet Shard]"),
    #if I_PRICE >= GEN_8
        .price = LARGE_TREASURE_PRICE * 2 * TREASURE_FACTOR,
    #elif I_PRICE == GEN_7
        .price = 60000,
    #elif I_PRICE == GEN_6
        .price = 30000,
    #else
        .price = 0,
    #endif
        .description = COMPOUND_STRING(
            "A fallen shard of\n"
            "a comet. It would\n"
            "sell at a high price."),
        TREASURE_INFO,
        .flingPower = 30,
        .iconPic = gItemIcon_StarPiece,
        .iconPalette = gItemIconPalette_CometShard,
    },

    [ITEM_SHOAL_SALT] =
    {
        .name = ITEM_NAME("[Shoal Salt]"),
        .price = 20,
        .description = COMPOUND_STRING(
            "Salt obtained from\n"
            "deep inside the\n"
            "[Shoal Cave]."),
        TREASURE_INFO,
        .flingPower = 30,
        .iconPic = gItemIcon_Powder,
        .iconPalette = gItemIconPalette_ShoalSalt,
    },

    [ITEM_SHOAL_SHELL] =
    {
        .name = ITEM_NAME("[Shoal Shell]"),
        .price = 20,
        .description = COMPOUND_STRING(
            "A seashell found\n"
            "deep inside the\n"
            "[Shoal Cave]."),
        TREASURE_INFO,
        .flingPower = 30,
        .iconPic = gItemIcon_ShoalShell,
        .iconPalette = gItemIconPalette_Shell,
    },

#define SHARD_INFO(color)                               \
    {                                                   \
        .name = ITEM_NAME(#color " [Shard]"),           \
        .price = (I_PRICE >= GEN_7) ? 1000 : 200,       \
        .description = COMPOUND_STRING(                 \
            "A shard from an\n"                         \
            "ancient item. Can\n"                       \
            "be sold cheaply."),                        \
        .pocket = POCKET_ITEMS,                         \
        .sortType = ITEM_TYPE_SHARD,                    \
        .type = ITEM_USE_BAG_MENU,                      \
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,   \
        .flingPower = 30,                               \
        .iconPic = gItemIcon_Shard,                     \
        .iconPalette = gItemIconPalette_##color##Shard, \
    }

    [ITEM_RED_SHARD]    = SHARD_INFO(Red),
    [ITEM_BLUE_SHARD]   = SHARD_INFO(Blue),
    [ITEM_YELLOW_SHARD] = SHARD_INFO(Yellow),
    [ITEM_GREEN_SHARD]  = SHARD_INFO(Green),

    [ITEM_HEART_SCALE] =
    {
        .name = ITEM_NAME("[Heart Scale]"),
        .price = SMALL_TREASURE_PRICE,
        .description = COMPOUND_STRING(
            "A lovely scale.\n"
            "It is coveted by\n"
            "collectors."),
        TREASURE_INFO,
        .flingPower = 30,
        ITEM_ICON(HeartScale),
    },

    [ITEM_HONEY] =
    {
        .name = ITEM_NAME("[Honey]"),
        .pluralName = ITEM_PLURAL_NAME("[Honey]"),
    #if I_PRICE >= GEN_8
        .price = 900,
    #elif I_PRICE == GEN_7
        .price = 300,
    #else
        .price = 100,
    #endif
        .description = COMPOUND_STRING(
            "A sweet honey that\n"
            "attracts wild\n"
            "[Pokémon] when used."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_STATUS_RECOVERY,
        .type = ITEM_USE_FIELD,
        .fieldUseFunc = ItemUseOutOfBattle_Honey,
        .flingPower = 30,
        ITEM_ICON(Honey),
    },

    [ITEM_RARE_BONE] =
    {
        .name = ITEM_NAME("[Rare Bone]"),
        .price = (I_PRICE >= GEN_7) ? MEDIUM_TREASURE_PRICE * TREASURE_FACTOR : 10000,
        .description = COMPOUND_STRING(
            "A bone for study\n"
            "that would sell at a\n"
            "high price."),
        TREASURE_INFO,
        .flingPower = 100,
        ITEM_ICON(Bone),
    },

    [ITEM_ODD_KEYSTONE] =
    {
        .name = ITEM_NAME("[Odd Keystone]"),
        .price = 2100,
        .description = COMPOUND_STRING(
            "A vital item. Voices\n"
            "can be heard from\n"
            "it occasionally."),
        TREASURE_INFO,
        .flingPower = 80,
        ITEM_ICON(OddKeystone),
    },

    [ITEM_PRETTY_FEATHER] =
    {
        .name = ITEM_NAME("[Pretty Feather]"),
        .price = (I_PRICE >= GEN_7) ? SMALL_TREASURE_PRICE * TREASURE_FACTOR : 200,
        .description = COMPOUND_STRING(
            "A regular feather\n"
            "that has no effect\n"
            "on [Pokémon]."),
        TREASURE_INFO,
        .flingPower = 20,
        ITEM_ICON(PrettyFeather),
    },

#define RELIC_INFO                                \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_RELIC,                  \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .flingPower = 30

    [ITEM_RELIC_COPPER] =
    {
        .name = ITEM_NAME("[Relic Copper]"),
        .price = SMALL_TREASURE_PRICE,
        .description = COMPOUND_STRING(
            "A copper coin used\n"
            "by a civilization\n"
            "3,000 years ago."),
        RELIC_INFO,
        .iconPic = gItemIcon_RelicCoin,
        .iconPalette = gItemIconPalette_RelicCopper,
    },

    [ITEM_RELIC_SILVER] =
    {
        .name = ITEM_NAME("[Relic Silver]"),
        .price = MEDIUM_TREASURE_PRICE,
        .description = COMPOUND_STRING(
            "A silver coin used\n"
            "by a civilization\n"
            "3,000 years ago."),
        RELIC_INFO,
        .iconPic = gItemIcon_RelicCoin,
        .iconPalette = gItemIconPalette_RelicSilver,
    },

    [ITEM_RELIC_GOLD] =
    {
        .name = ITEM_NAME("[Relic Gold]"),
        .price = (I_PRICE >= GEN_6) ? LARGE_TREASURE_PRICE : 0,
        .description = COMPOUND_STRING(
            "A gold coin used\n"
            "by a civilization\n"
            "3,000 years ago."),
        RELIC_INFO,
        .iconPic = gItemIcon_RelicCoin,
        .iconPalette = gItemIconPalette_RelicGold,
    },

    [ITEM_RELIC_VASE] =
    {
        .name = ITEM_NAME("[Relic Vase]"),
        .price = 100000,
        .description = COMPOUND_STRING(
            "A fragile vase made\n"
            "by a civilization\n"
            "3,000 years ago."),
        RELIC_INFO,
        .iconPic = gItemIcon_RelicVase,
        .iconPalette = gItemIconPalette_Relics,
    },

    [ITEM_RELIC_BAND] =
    {
        .name = ITEM_NAME("[Relic Band]"),
        .price = 200000,
        .description = COMPOUND_STRING(
            "A bracelet made\n"
            "by a civilization\n"
            "3,000 years ago."),
        RELIC_INFO,
        .iconPic = gItemIcon_RelicBand,
        .iconPalette = gItemIconPalette_Relics,
    },

    [ITEM_RELIC_STATUE] =
    {
        .name = ITEM_NAME("[Relic Statue]"),
        .price = 400000,
        .description = COMPOUND_STRING(
            "A stone figure made\n"
            "by a civilization\n"
            "3,000 years ago."),
        RELIC_INFO,
        .iconPic = gItemIcon_RelicStatue,
        .iconPalette = gItemIconPalette_Relics,
    },

    [ITEM_RELIC_CROWN] =
    {
        .name = ITEM_NAME("[Relic Crown]"),
        .price = 600000,
        .description = COMPOUND_STRING(
            "A heavy crown made\n"
            "by a civilization\n"
            "3,000 years ago."),
        RELIC_INFO,
        .iconPic = gItemIcon_RelicCrown,
        .iconPalette = gItemIconPalette_Relics,
    },

    [ITEM_STRANGE_SOUVENIR] =
    {
        .name = ITEM_NAME("[Strange Souvenir]"),
        .price = (I_PRICE >= GEN_7) ? 3000 : 10,
        .description = COMPOUND_STRING(
            "An ornament that\n"
            "depicts a [Pokémon]\n"
            "from [Alola]."),
        TREASURE_INFO,
        .flingPower = 30,
        ITEM_ICON(StrangeSouvenir),
    },

// Fossils
#define FOSSIL_INFO                               \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .flingPower = 100

    [ITEM_HELIX_FOSSIL] =
    {
        .name = ITEM_NAME("[Helix Fossil]"),
        .description = COMPOUND_STRING(
            "A piece of an\n"
            "ancient marine\n"
            "[Pokémon]'s seashell."),
    #if I_KEY_FOSSILS >= GEN_4
        .price = (I_PRICE >= GEN_7) ? 7000 : 1000,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
    #else
        .price = 0,
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
    #endif
        FOSSIL_INFO,
        .iconPic = gItemIcon_HelixFossil,
        .iconPalette = gItemIconPalette_KantoFossil,
    },

    [ITEM_DOME_FOSSIL] =
    {
        .name = ITEM_NAME("[Dome Fossil]"),
        .description = COMPOUND_STRING(
            "A piece of an\n"
            "ancient marine\n"
            "[Pokémon]'s shell."),
    #if I_KEY_FOSSILS >= GEN_4
        .price = (I_PRICE >= GEN_7) ? 7000 : 1000,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
    #else
        .price = 0,
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
    #endif
        FOSSIL_INFO,
        .iconPic = gItemIcon_DomeFossil,
        .iconPalette = gItemIconPalette_KantoFossil,
    },

    [ITEM_OLD_AMBER] =
    {
        .name = ITEM_NAME("[Old Amber]"),
        .description = COMPOUND_STRING(
            "A stone containing\n"
            "the genes of an\n"
            "ancient [Pokémon]."),
    #if I_KEY_FOSSILS >= GEN_4
        .price = 1000,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
    #else
        .price = 0,
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
    #endif
        FOSSIL_INFO,
        ITEM_ICON(OldAmber),
    },

    [ITEM_ROOT_FOSSIL] =
    {
        .name = ITEM_NAME("[Root Fossil]"),
        .description = COMPOUND_STRING(
            "A fossil of an\n"
            "ancient, seafloor-\n"
            "dwelling [Pokémon]."),
    #if I_KEY_FOSSILS >= GEN_4
        .price = (I_PRICE >= GEN_7) ? 7000 : 1000,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
    #else
        .price = 0,
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
    #endif
        FOSSIL_INFO,
        .iconPic = gItemIcon_RootFossil,
        .iconPalette = gItemIconPalette_HoennFossil,
    },

    [ITEM_CLAW_FOSSIL] =
    {
        .name = ITEM_NAME("[Claw Fossil]"),
        .description = COMPOUND_STRING(
            "A fossil of an\n"
            "ancient, seafloor-\n"
            "dwelling [Pokémon]."),
    #if I_KEY_FOSSILS >= GEN_4
        .price = (I_PRICE >= GEN_7) ? 7000 : 1000,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
    #else
        .price = 0,
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
    #endif
        FOSSIL_INFO,
        .iconPic = gItemIcon_ClawFossil,
        .iconPalette = gItemIconPalette_HoennFossil,
    },

    [ITEM_ARMOR_FOSSIL] =
    {
        .name = ITEM_NAME("[Armor Fossil]"),
        .price = (I_PRICE >= GEN_7) ? 7000 : 1000,
        .description = COMPOUND_STRING(
            "A part of an\n"
            "ancient land\n"
            "[Pokémon]'s collar."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
        FOSSIL_INFO,
        ITEM_ICON(ArmorFossil),
    },

    [ITEM_SKULL_FOSSIL] =
    {
        .name = ITEM_NAME("[Skull Fossil]"),
        .price = (I_PRICE >= GEN_7) ? 7000 : 1000,
        .description = COMPOUND_STRING(
            "A part of an\n"
            "ancient land\n"
            "[Pokémon]'s head."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
        FOSSIL_INFO,
        ITEM_ICON(SkullFossil),
    },

    [ITEM_COVER_FOSSIL] =
    {
        .name = ITEM_NAME("[Cover Fossil]"),
        .price = (I_PRICE >= GEN_7) ? 7000 : 1000,
        .description = COMPOUND_STRING(
            "A part of an\n"
            "ancient sea\n"
            "[Pokémon]'s back."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
        FOSSIL_INFO,
        ITEM_ICON(CoverFossil),
    },

    [ITEM_PLUME_FOSSIL] =
    {
        .name = ITEM_NAME("[Plume Fossil]"),
        .price = (I_PRICE >= GEN_7) ? 7000 : 1000,
        .description = COMPOUND_STRING(
            "A part of an\n"
            "ancient sky\n"
            "[Pokémon]'s wing."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
        FOSSIL_INFO,
        ITEM_ICON(PlumeFossil),
    },

    [ITEM_JAW_FOSSIL] =
    {
        .name = ITEM_NAME("[Jaw Fossil]"),
        .price = (I_PRICE >= GEN_7) ? 7000 : 1000,
        .description = COMPOUND_STRING(
            "A piece of an\n"
            "ancient land\n"
            "[Pokémon]'s jaw."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
        FOSSIL_INFO,
        ITEM_ICON(JawFossil),
    },

    [ITEM_SAIL_FOSSIL] =
    {
        .name = ITEM_NAME("[Sail Fossil]"),
        .price = (I_PRICE >= GEN_7) ? 7000 : 1000,
        .description = COMPOUND_STRING(
            "An impression of an\n"
            "ancient land\n"
            "[Pokémon]'s skin sail."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
        FOSSIL_INFO,
        ITEM_ICON(SailFossil),
    },

    [ITEM_FOSSILIZED_BIRD] =
    {
        .name = ITEM_NAME("[Fossilized Bird]"),
        .price = 5000,
        .description = COMPOUND_STRING(
            "A fossil of an\n"
            "ancient, sky-\n"
            "soaring [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
        FOSSIL_INFO,
        ITEM_ICON(FossilizedBird),
    },

    [ITEM_FOSSILIZED_FISH] =
    {
        .name = ITEM_NAME("[Fossilized Fish]"),
        .pluralName = ITEM_PLURAL_NAME("[Fossilized Fish]"),
        .price = 5000,
        .description = COMPOUND_STRING(
            "A fossil of an\n"
            "ancient, sea-\n"
            "dwelling [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
        FOSSIL_INFO,
        ITEM_ICON(FossilizedDrake),
    },

    [ITEM_FOSSILIZED_DRAKE] =
    {
        .name = ITEM_NAME("[Fossilized Drake]"),
        .price = 5000,
        .description = COMPOUND_STRING(
            "A fossil of an\n"
            "ancient, land-\n"
            "roaming [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
        FOSSIL_INFO,
        ITEM_ICON(FossilizedFish),
    },

    [ITEM_FOSSILIZED_DINO] =
    {
        .name = ITEM_NAME("[Fossilized Dino]"),
        .price = 5000,
        .description = COMPOUND_STRING(
            "A fossil of an\n"
            "ancient, sea-\n"
            "dwelling [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_FOSSIL,
        FOSSIL_INFO,
        ITEM_ICON(FossilizedDino),
    },

// Mulch
#define MULCH_INFO                                \
    .price = 200,                                 \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_GROWTH,                 \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .flingPower = 30

    [ITEM_GROWTH_MULCH] =
    {
        .name = ITEM_NAME("[Growth Mulch]"),
        .pluralName = ITEM_PLURAL_NAME("[Growth Mulch]"),
        MULCH_INFO,
    #if OW_BERRY_MULCH_USAGE == TRUE
        .description = COMPOUND_STRING(
            "Speeds up [Berry]\n"
            "growth, but dries\n"
            "the soil faster."),
    #else
        .description = COMPOUND_STRING(
            "It appears to be\n"
            "unsuitable for\n"
            "the soil."),
    #endif
        .secondaryId = ITEM_TO_MULCH(ITEM_GROWTH_MULCH),
        .iconPic = gItemIcon_Mulch,
        .iconPalette = gItemIconPalette_GrowthMulch,
    },

    [ITEM_DAMP_MULCH] =
    {
        .name = ITEM_NAME("[Damp Mulch]"),
        .pluralName = ITEM_PLURAL_NAME("[Damp Mulch]"),
        MULCH_INFO,
    #if OW_BERRY_MULCH_USAGE == TRUE
        .description = COMPOUND_STRING(
            "Causes the soil to\n"
            "dry slower, but\n"
            "slows [Berry] growth."),
    #else
        .description = COMPOUND_STRING(
            "It appears to be\n"
            "unsuitable for\n"
            "the soil."),
    #endif
        .secondaryId = ITEM_TO_MULCH(ITEM_DAMP_MULCH),
        .iconPic = gItemIcon_Mulch,
        .iconPalette = gItemIconPalette_DampMulch,
    },

    [ITEM_STABLE_MULCH] =
    {
        .name = ITEM_NAME("[Stable Mulch]"),
        .pluralName = ITEM_PLURAL_NAME("[Stable Mulch]"),
        MULCH_INFO,
    #if OW_BERRY_MULCH_USAGE == TRUE
        .description = COMPOUND_STRING(
            "Extends the time\n"
            "ripened [Berries]\n"
            "remain on plants."),
    #else
        .description = COMPOUND_STRING(
            "It appears to be\n"
            "unsuitable for\n"
            "the soil."),
    #endif
        .secondaryId = ITEM_TO_MULCH(ITEM_STABLE_MULCH),
        ITEM_ICON(StableMulch),
    },

    [ITEM_GOOEY_MULCH] =
    {
        .name = ITEM_NAME("[Gooey Mulch]"),
        .pluralName = ITEM_PLURAL_NAME("[Gooey Mulch]"),
        MULCH_INFO,
    #if OW_BERRY_MULCH_USAGE == TRUE
        .description = COMPOUND_STRING(
            "Ups the times new\n"
            "plants grow where\n"
            "mature ones withered."),
    #else
        .description = COMPOUND_STRING(
            "It appears to be\n"
            "unsuitable for\n"
            "the soil."),
    #endif
        .secondaryId = ITEM_TO_MULCH(ITEM_GOOEY_MULCH),
        .iconPic = gItemIcon_Mulch,
        .iconPalette = gItemIconPalette_GooeyMulch,
    },

    [ITEM_RICH_MULCH] =
    {
        .name = ITEM_NAME("[Rich Mulch]"),
        .pluralName = ITEM_PLURAL_NAME("[Rich Mulch]"),
        MULCH_INFO,
    #if OW_BERRY_MULCH_USAGE == TRUE
        .description = COMPOUND_STRING(
            "A fertilizer for\n"
            "growing [Berries] that\n"
            "increases the harvest."),
    #else
        .description = COMPOUND_STRING(
            "It appears to be\n"
            "unsuitable for\n"
            "the soil."),
    #endif
        .secondaryId = ITEM_TO_MULCH(ITEM_RICH_MULCH),
        .iconPic = gItemIcon_Mulch,
        .iconPalette = gItemIconPalette_RichMulch,
    },

    [ITEM_SURPRISE_MULCH] =
    {
        .name = ITEM_NAME("[Surprise Mulch]"),
        .pluralName = ITEM_PLURAL_NAME("[Surprise Mulch]"),
        MULCH_INFO,
    #if OW_BERRY_MULCH_USAGE == TRUE
        .description = COMPOUND_STRING(
            "A fertilizer for\n"
            "growing [Berries] that\n"
            "causes mutations."),
    #else
        .description = COMPOUND_STRING(
            "It appears to be\n"
            "unsuitable for\n"
            "the soil."),
    #endif
        .secondaryId = ITEM_TO_MULCH(ITEM_SURPRISE_MULCH),
        .iconPic = gItemIcon_Mulch,
        .iconPalette = gItemIconPalette_SurpriseMulch,
    },

    [ITEM_BOOST_MULCH] =
    {
        .name = ITEM_NAME("[Boost Mulch]"),
        .pluralName = ITEM_PLURAL_NAME("[Boost Mulch]"),
        MULCH_INFO,
    #if OW_BERRY_MULCH_USAGE == TRUE
        .description = COMPOUND_STRING(
            "Increases the [Berry]\n"
            "harvest that can be\n"
            "grown by watering."),
    #else
        .description = COMPOUND_STRING(
            "It appears to be\n"
            "unsuitable for\n"
            "the soil."),
    #endif
        .secondaryId = ITEM_TO_MULCH(ITEM_BOOST_MULCH),
        .iconPic = gItemIcon_Mulch,
        .iconPalette = gItemIconPalette_BoostMulch,
    },

    [ITEM_AMAZE_MULCH] =
    {
        .name = ITEM_NAME("[Amaze Mulch]"),
        .pluralName = ITEM_PLURAL_NAME("[Amaze Mulch]"),
        MULCH_INFO,
    #if OW_BERRY_MULCH_USAGE == TRUE
        .description = COMPOUND_STRING(
            "A fertilizer with the\n"
            "effects of [Rich], [Boost],\n"
            "and [Surprise Mulch]."),
    #else
        .description = COMPOUND_STRING(
            "It appears to be\n"
            "unsuitable for\n"
            "the soil."),
    #endif
        .secondaryId = ITEM_TO_MULCH(ITEM_AMAZE_MULCH),
        .iconPic = gItemIcon_Mulch,
        .iconPalette = gItemIconPalette_AmazeMulch,
    },

// Apricorns
#if (I_PRICE >= GEN_8 || I_PRICE <= GEN_2)
    #define APRICORN_PRICE 200
#elif I_PRICE >= GEN_5
    #define APRICORN_PRICE 20
#else
    #define APRICORN_PRICE 0
#endif

#define APRICORN_INFO(Color)                      \
    .name = ITEM_NAME(#Color " [Apricorn]"),        \
    .price = APRICORN_PRICE,                      \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_GROWTH,                 \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .iconPic = gItemIcon_Apricorn,                \
    .iconPalette = gItemIconPalette_##Color##Apricorn

    [ITEM_RED_APRICORN] =
    {
        APRICORN_INFO(Red),
        .description = COMPOUND_STRING(
            "A red [Apricorn].\n"
            "It assails your\n"
            "nostrils."),
    },

    [ITEM_BLUE_APRICORN] =
    {
        APRICORN_INFO(Blue),
        .description = COMPOUND_STRING(
            "A blue [Apricorn].\n"
            "It smells a bit\n"
            "like grass."),
    },

    [ITEM_YELLOW_APRICORN] =
    {
        APRICORN_INFO(Yellow),
        .description = COMPOUND_STRING(
            "A yellow [Apricorn].\n"
            "It has a light,\n"
            "refreshing scent."),
    },

    [ITEM_GREEN_APRICORN] =
    {
        APRICORN_INFO(Green),
        .description = COMPOUND_STRING(
            "A green [Apricorn].\n"
            "It has an aromatic,\n"
            "mysterious scent."),
    },

    [ITEM_PINK_APRICORN] =
    {
        APRICORN_INFO(Pink),
        .description = COMPOUND_STRING(
            "A pink [Apricorn].\n"
            "It has a nice,\n"
            "sweet scent."),
    },

    [ITEM_WHITE_APRICORN] =
    {
        APRICORN_INFO(White),
        .description = COMPOUND_STRING(
            "A white [Apricorn].\n"
            "It doesn't smell\n"
            "like anything."),
    },

    [ITEM_BLACK_APRICORN] =
    {
        APRICORN_INFO(Black),
        .description = COMPOUND_STRING(
            "A black [Apricorn].\n"
            "Its scent is\n"
            "indescribable."),
    },

    [ITEM_WISHING_PIECE] =
    {
        .name = ITEM_NAME("[Wishing Piece]"),
        .price = 20,
        .description = COMPOUND_STRING(
            "Throw one into a\n"
            "den to attract a\n"
            "[Dynamax Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SELLABLE,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse, // Todo
        .flingPower = 50,
        ITEM_ICON(WishingPiece),
    },

    [ITEM_GALARICA_TWIG] =
    {
        .name = ITEM_NAME("[Galarica Twig]"),
        .price = 20 * TREASURE_FACTOR,
        .description = COMPOUND_STRING(
            "A twig from a tree\n"
            "called [Galarica]\n"
            "that grows in [Galar]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 30,
        .iconPic = gItemIcon_GalaricaTwig,
        .iconPalette = gItemIconPalette_GalaricaItem,
    },

    [ITEM_ARMORITE_ORE] =
    {
        .name = ITEM_NAME("[Armorite Ore]"),
        .pluralName = ITEM_PLURAL_NAME("[Armorite Ore]"),
        .price = 20,
        .description = COMPOUND_STRING(
            "Rare ore that\n"
            "can be obtained on\n"
            "the [Isle of Armor]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 30,
        ITEM_ICON(ArmoriteOre),
    },

    [ITEM_DYNITE_ORE] =
    {
        .name = ITEM_NAME("[Dynite Ore]"),
        .pluralName = ITEM_PLURAL_NAME("[Dynite Ore]"),
        .price = 20,
        .description = COMPOUND_STRING(
            "Mysterious ore\n"
            "obtained in\n"
            "the [Max Lair]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 30,
        ITEM_ICON(DyniteOre),
    },

// Mail
#define MAIL_INFO(mail)                            \
    .name = ITEM_NAME(#mail " [Mail]"),              \
    .pluralName = ITEM_PLURAL_NAME(#mail " [Mail]"), \
    .price = 50,                                   \
    .pocket = POCKET_ITEMS,                        \
    .sortType = ITEM_TYPE_MAIL,                    \
    .type = ITEM_USE_MAIL,                         \
    .fieldUseFunc = ItemUseOutOfBattle_Mail,       \
    ITEM_ICON(mail##Mail)

    [ITEM_ORANGE_MAIL] =
    {
        MAIL_INFO(Orange),
        .description = COMPOUND_STRING(
            "A [Zigzagoon]-print\n"
            "[Mail] to be held by\n"
            "a [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_ORANGE_MAIL),
    },

    [ITEM_HARBOR_MAIL] =
    {
        MAIL_INFO(Harbor),
        .description = COMPOUND_STRING(
            "A [Wingull]-print\n"
            "[Mail] to be held by\n"
            "a [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_HARBOR_MAIL),
    },

    [ITEM_GLITTER_MAIL] =
    {
        MAIL_INFO(Glitter),
        .description = COMPOUND_STRING(
            "A [Pikachu]-print\n"
            "[Mail] to be held by\n"
            "a [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_GLITTER_MAIL),
    },

    [ITEM_MECH_MAIL] =
    {
        MAIL_INFO(Mech),
        .description = COMPOUND_STRING(
            "A [Magnemite]-print\n"
            "[Mail] to be held by\n"
            "a [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_MECH_MAIL),
    },

    [ITEM_WOOD_MAIL] =
    {
        MAIL_INFO(Wood),
        .description = COMPOUND_STRING(
            "A [Slakoth]-print\n"
            "[Mail] to be held by\n"
            "a [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_WOOD_MAIL),
    },

    [ITEM_WAVE_MAIL] =
    {
        MAIL_INFO(Wave),
        .description = COMPOUND_STRING(
            "A [Wailmer]-print\n"
            "[Mail] to be held by\n"
            "a [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_WAVE_MAIL),
    },

    [ITEM_BEAD_MAIL] =
    {
        MAIL_INFO(Bead),
        .description = COMPOUND_STRING(
            "[Mail] featuring a\n"
            "sketch of the\n"
            "holding [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_BEAD_MAIL),
    },

    [ITEM_SHADOW_MAIL] =
    {
        MAIL_INFO(Shadow),
        .description = COMPOUND_STRING(
            "A [Duskull]-print\n"
            "[Mail] to be held by\n"
            "a [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_SHADOW_MAIL),
    },

    [ITEM_TROPIC_MAIL] =
    {
        MAIL_INFO(Tropic),
        .description = COMPOUND_STRING(
            "A [Bellossom]-print\n"
            "[Mail] to be held by\n"
            "a [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_TROPIC_MAIL),
    },

    [ITEM_DREAM_MAIL] =
    {
        MAIL_INFO(Dream),
        .description = COMPOUND_STRING(
            "[Mail] featuring a\n"
            "sketch of the\n"
            "holding [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_DREAM_MAIL),
    },

    [ITEM_FAB_MAIL] =
    {
        MAIL_INFO(Fab),
        .description = COMPOUND_STRING(
            "A gorgeous-print\n"
            "[Mail] to be held\n"
            "by a [Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_FAB_MAIL),
    },

    [ITEM_RETRO_MAIL] =
    {
        MAIL_INFO(Retro),
        .description = COMPOUND_STRING(
            "[Mail] featuring the\n"
            "drawings of three\n"
            "[Pokémon]."),
        .secondaryId = ITEM_TO_MAIL(ITEM_RETRO_MAIL),
    },

// Evolution items

#define EVOLUTION_STONE_INFO(FlingPower, stone)              \
    {                                                        \
        .name = ITEM_NAME(#stone " [Stone]"),                \
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE : 2100, \
        .pocket = POCKET_ITEMS,                              \
        .sortType = ITEM_TYPE_EVOLUTION_STONE,               \
        .description = COMPOUND_STRING(                      \
            "Makes certain\n"                                \
            "species of [Pokémon]\n"                         \
            "evolve."),                                      \
        .type = ITEM_USE_PARTY_MENU,                         \
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,   \
        .effect = gItemEffect_EvoItem,                       \
        .flingPower = FlingPower,                            \
        .iconPic = gItemIcon_##stone##Stone,                 \
        .iconPalette = gItemIconPalette_##stone##Stone,      \
    }

    [ITEM_FIRE_STONE] = EVOLUTION_STONE_INFO(30, Fire),
    [ITEM_WATER_STONE] = EVOLUTION_STONE_INFO(30, Water),
    [ITEM_THUNDER_STONE] = EVOLUTION_STONE_INFO(30, Thunder),
    [ITEM_LEAF_STONE] = EVOLUTION_STONE_INFO(30, Leaf),
    [ITEM_ICE_STONE] = EVOLUTION_STONE_INFO(30, Ice),
    [ITEM_SUN_STONE] = EVOLUTION_STONE_INFO(30, Sun),
    [ITEM_MOON_STONE] = EVOLUTION_STONE_INFO(30, Moon),
    [ITEM_SHINY_STONE] = EVOLUTION_STONE_INFO(30, Shiny),
    [ITEM_DUSK_STONE] = EVOLUTION_STONE_INFO(80, Dusk),
    [ITEM_DAWN_STONE] = EVOLUTION_STONE_INFO(80, Dawn),

    [ITEM_SWEET_APPLE] =
    {
        .name = ITEM_NAME("[Sweet Apple]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A peculiar apple\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(SweetApple),
    },

    [ITEM_TART_APPLE] =
    {
        .name = ITEM_NAME("[Tart Apple]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A peculiar apple\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(TartApple),
    },

    [ITEM_CRACKED_POT] =
    {
        .name = ITEM_NAME("[Cracked Pot]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A peculiar teapot\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        .iconPic = gItemIcon_CrackedPot,
        .iconPalette = gItemIconPalette_Pot,
    },

    [ITEM_CHIPPED_POT] =
    {
        .name = ITEM_NAME("[Chipped Pot]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A peculiar teapot\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        .iconPic = gItemIcon_ChippedPot,
        .iconPalette = gItemIconPalette_Pot,
    },

    [ITEM_GALARICA_CUFF] =
    {
        .name = ITEM_NAME("[Galarica Cuff]"),
        .price = (I_PRICE >= GEN_9) ? EVO_ITEM_PRICE : 6000,
        .description = COMPOUND_STRING(
            "A cuff that\n"
            "makes [Galarian]\n"
            "[Slowpoke] happy."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        .iconPic = gItemIcon_GalaricaCuff,
        .iconPalette = gItemIconPalette_GalaricaItem,
    },

    [ITEM_GALARICA_WREATH] =
    {
        .name = ITEM_NAME("[Galarica Wreath]"),
        .price = (I_PRICE >= GEN_9) ? EVO_ITEM_PRICE : 6000,
        .description = COMPOUND_STRING(
            "A wreath that\n"
            "makes [Galarian]\n"
            "[Slowpoke] happy."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        .iconPic = gItemIcon_GalaricaWreath,
        .iconPalette = gItemIconPalette_GalaricaItem,
    },

    [ITEM_DRAGON_SCALE] =
    {
        .name = ITEM_NAME("[Dragon Scale]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE * TREASURE_FACTOR : 2100,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A strange scale\n"
            "held by [Dragon]-\n"
            "type [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(DragonScale),
    },

    [ITEM_UPGRADE] =
    {
        .name = ITEM_NAME("[Upgrade]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE * TREASURE_FACTOR : 2100,
        .description = COMPOUND_STRING(
            "A peculiar box made\n"
            "by [Silph Co.]"),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(Upgrade),
    },

    [ITEM_PROTECTOR] =
    {
        .name = ITEM_NAME("[Protector]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE * TREASURE_FACTOR : 2100,
        .description = COMPOUND_STRING(
            "A protective item.\n"
            "It is loved by\n"
            "a certain [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        ITEM_ICON(Protector),
    },

    [ITEM_ELECTIRIZER] =
    {
        .name = ITEM_NAME("[Electirizer]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE * TREASURE_FACTOR : 2100,
        .description = COMPOUND_STRING(
            "A box of electric\n"
            "energy loved by\n"
            "a certain [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        ITEM_ICON(Electirizer),
    },

    [ITEM_MAGMARIZER] =
    {
        .name = ITEM_NAME("[Magmarizer]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE * TREASURE_FACTOR : 2100,
        .description = COMPOUND_STRING(
            "A box of magma\n"
            "energy loved by\n"
            "a certain [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        ITEM_ICON(Magmarizer),
    },

    [ITEM_DUBIOUS_DISC] =
    {
        .name = ITEM_NAME("[Dubious Disc]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE * TREASURE_FACTOR : 2100,
        .description = COMPOUND_STRING(
            "A transparent\n"
            "device overflowing\n"
            "with dubious data."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 50,
        ITEM_ICON(DubiousDisc),
    },

    [ITEM_REAPER_CLOTH] =
    {
        .name = ITEM_NAME("[Reaper Cloth]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE * TREASURE_FACTOR : 2100,
        .description = COMPOUND_STRING(
            "A cloth imbued with\n"
            "energy loved by\n"
            "a certain [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 10,
        ITEM_ICON(ReaperCloth),
    },

    [ITEM_PRISM_SCALE] =
    {
        .name = ITEM_NAME("[Prism Scale]"),
    #if I_PRICE >= GEN_9
        .price = EVO_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 2000,
    #else
        .price = 500,
    #endif
        .description = COMPOUND_STRING(
            "A mysterious scale\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(PrismScale),
    },

    [ITEM_WHIPPED_DREAM] =
    {
        .name = ITEM_NAME("[Whipped Dream]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE * TREASURE_FACTOR : 2100,
        .description = COMPOUND_STRING(
            "A soft and sweet\n"
            "treat loved by\n"
            "a certain [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        ITEM_ICON(WhippedDream),
    },

    [ITEM_SACHET] =
    {
        .name = ITEM_NAME("[Sachet]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE * TREASURE_FACTOR : 2100,
        .description = COMPOUND_STRING(
            "A sachet with\n"
            "perfumes loved by\n"
            "a certain [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        ITEM_ICON(Sachet),
    },

    [ITEM_OVAL_STONE] =
    {
        .name = ITEM_NAME("[Oval Stone]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE : 2100,
        .description = COMPOUND_STRING(
            "Makes certain\n"
            "species of [Pokémon]\n"
            "evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        ITEM_ICON(OvalStone),
    },

#define SWEET_INFO(sweet)                         \
    .name = ITEM_NAME(#sweet " [Sweet]"),         \
    .price = 500 * TREASURE_FACTOR,               \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_EVOLUTION_ITEM,         \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .effect = gItemEffect_EvoItem,                \
    .flingPower = 10,                             \
    .iconPic = gItemIcon_##sweet##Sweet,          \
    .iconPalette = gItemIconPalette_##sweet##Sweet

    [ITEM_STRAWBERRY_SWEET] =
    {
        SWEET_INFO(Strawberry),
        .description = COMPOUND_STRING(
            "Strawberry-shaped\n"
            "sweet. When held by\n"
            "[Milcery], it's happy."),
    },

    [ITEM_LOVE_SWEET] =
    {
        SWEET_INFO(Love),
        .description = COMPOUND_STRING(
            "A heart-shaped\n"
            "sweet. When held by\n"
            "[Milcery], it's happy."),
    },

    [ITEM_BERRY_SWEET] =
    {
        SWEET_INFO(Berry),
        .description = COMPOUND_STRING(
            "A berry-shaped\n"
            "sweet. When held by\n"
            "[Milcery], it's happy."),
    },

    [ITEM_CLOVER_SWEET] =
    {
        SWEET_INFO(Clover),
        .description = COMPOUND_STRING(
            "A clover-shaped\n"
            "sweet. When held by\n"
            "[Milcery], it's happy."),
    },

    [ITEM_FLOWER_SWEET] =
    {
        SWEET_INFO(Flower),
        .description = COMPOUND_STRING(
            "A flower-shaped\n"
            "sweet. When held by\n"
            "[Milcery], it's happy."),
    },

    [ITEM_STAR_SWEET] =
    {
        SWEET_INFO(Star),
        .description = COMPOUND_STRING(
            "A star-shaped\n"
            "sweet. When held by\n"
            "[Milcery], it's happy."),
    },

    [ITEM_RIBBON_SWEET] =
    {
        SWEET_INFO(Ribbon),
        .description = COMPOUND_STRING(
            "A ribbon-shaped\n"
            "sweet. When held by\n"
            "[Milcery], it's happy."),
    },

    [ITEM_EVERSTONE] =
    {
        .name = ITEM_NAME("[Everstone]"),
        .price = (I_PRICE >= GEN_7) ? 3000 : 200,
        .holdEffect = HOLD_EFFECT_PREVENT_EVOLVE,
        .description = COMPOUND_STRING(
            "A wondrous hold\n"
            "item that prevents\n"
            "evolution."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 30,
        ITEM_ICON(Everstone),
    },

// Nectars
#define NECTAR_INFO(Color)                                           \
        {                                                            \
        .name = ITEM_NAME(#Color " [Nectar]"),                       \
        .price = 300,                                                \
        .holdEffectParam = 0,                                        \
        .description = COMPOUND_STRING(                              \
            "Flower nectar that\n"                                   \
            "changes the form\n"                                     \
            "of certain [Pokémon]."),                                \
        .pocket = POCKET_ITEMS,                                      \
        .sortType = ITEM_TYPE_NECTAR,                                \
        .type = ITEM_USE_PARTY_MENU,                                 \
        .fieldUseFunc = ItemUseOutOfBattle_FormChange_ConsumedOnUse, \
        .flingPower = 10,                                            \
        .iconPic = gItemIcon_Nectar,                                 \
        .iconPalette = gItemIconPalette_##Color##Nectar,             \
    }

    [ITEM_RED_NECTAR] = NECTAR_INFO(Red),
    [ITEM_YELLOW_NECTAR] = NECTAR_INFO(Yellow),
    [ITEM_PINK_NECTAR] = NECTAR_INFO(Pink),
    [ITEM_PURPLE_NECTAR] = NECTAR_INFO(Purple),

// Plates
#define PLATE_INFO(plate)                         \
    .name = ITEM_NAME(#plate " [Plate]"),         \
    .price = 1000,                                \
    .holdEffect = HOLD_EFFECT_PLATE,              \
    .holdEffectParam = 20,                        \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_PLATE,                  \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .flingPower = 90,                             \
    .iconPic = gItemIcon_Plate,                   \
    .iconPalette = gItemIconPalette_##plate##Plate

    [ITEM_FLAME_PLATE] =
    {
        PLATE_INFO(Flame),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Fire]-type moves."),
        .secondaryId = TYPE_FIRE,
    },

    [ITEM_SPLASH_PLATE] =
    {
        PLATE_INFO(Splash),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Water]-type moves."),
        .secondaryId = TYPE_WATER,
    },

    [ITEM_ZAP_PLATE] =
    {
        PLATE_INFO(Zap),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts [Electric]-\n"
            "type moves."),
        .secondaryId = TYPE_ELECTRIC,
    },

    [ITEM_MEADOW_PLATE] =
    {
        PLATE_INFO(Meadow),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Grass]-type moves."),
        .secondaryId = TYPE_GRASS,
    },

    [ITEM_ICICLE_PLATE] =
    {
        PLATE_INFO(Icicle),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Ice]-type moves."),
        .secondaryId = TYPE_ICE,
    },

    [ITEM_FIST_PLATE] =
    {
        PLATE_INFO(Fist),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts [Fighting]-\n"
            "type moves."),
        .secondaryId = TYPE_FIGHTING,
    },

    [ITEM_TOXIC_PLATE] =
    {
        PLATE_INFO(Toxic),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Poison]-type moves."),
        .secondaryId = TYPE_POISON,
    },

    [ITEM_EARTH_PLATE] =
    {
        PLATE_INFO(Earth),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Ground]-type moves."),
        .secondaryId = TYPE_GROUND,
    },

    [ITEM_SKY_PLATE] =
    {
        PLATE_INFO(Sky),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Flying]-type moves."),
        .secondaryId = TYPE_FLYING,
    },

    [ITEM_MIND_PLATE] =
    {
        PLATE_INFO(Mind),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts [Psychic]-\n"
            "type moves."),
        .secondaryId = TYPE_PSYCHIC,
    },

    [ITEM_INSECT_PLATE] =
    {
        PLATE_INFO(Insect),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Bug]-type moves."),
        .secondaryId = TYPE_BUG,
    },

    [ITEM_STONE_PLATE] =
    {
        PLATE_INFO(Stone),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Rock]-type moves."),
        .secondaryId = TYPE_ROCK,
    },

    [ITEM_SPOOKY_PLATE] =
    {
        PLATE_INFO(Spooky),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Ghost]-type moves."),
        .secondaryId = TYPE_GHOST,
    },

    [ITEM_DRACO_PLATE] =
    {
        PLATE_INFO(Draco),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Dragon]-type moves."),
        .secondaryId = TYPE_DRAGON,
    },

    [ITEM_DREAD_PLATE] =
    {
        PLATE_INFO(Dread),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Dark]-type moves."),
        .secondaryId = TYPE_DARK,
    },

    [ITEM_IRON_PLATE] =
    {
        PLATE_INFO(Iron),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Steel]-type moves."),
        .secondaryId = TYPE_STEEL,
    },

    [ITEM_PIXIE_PLATE] =
    {
        PLATE_INFO(Pixie),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Fairy]-type moves."),
        .secondaryId = TYPE_FAIRY,
    },

// Drives
#define DRIVE_INFO(drive)                         \
    .name = ITEM_NAME(#drive " [Drive]"),         \
    .price = (I_PRICE >= GEN_7) ? 0 : 1000,       \
    .holdEffect = HOLD_EFFECT_DRIVE,              \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_DRIVE,                  \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .flingPower = 70,                             \
    .iconPic = gItemIcon_Drive,                   \
    .iconPalette = gItemIconPalette_##drive##Drive

    [ITEM_DOUSE_DRIVE] =
    {
        DRIVE_INFO(Douse),
        .description = COMPOUND_STRING(
            "Changes [Techno]\n"
            "[Blast] to a\n"
            "[Water]-type move."),
        .secondaryId = TYPE_WATER,
    },

    [ITEM_SHOCK_DRIVE] =
    {
        DRIVE_INFO(Shock),
        .description = COMPOUND_STRING(
            "Changes [Techno]\n"
            "[Blast] to an\n"
            "[Electric] move."),
        .secondaryId = TYPE_ELECTRIC,
    },

    [ITEM_BURN_DRIVE] =
    {
        DRIVE_INFO(Burn),
        .description = COMPOUND_STRING(
            "Changes [Techno]\n"
            "[Blast] to a\n"
            "[Fire]-type move."),
        .secondaryId = TYPE_FIRE,
    },

    [ITEM_CHILL_DRIVE] =
    {
        DRIVE_INFO(Chill),
        .description = COMPOUND_STRING(
            "Changes [Techno]\n"
            "[Blast] to an\n"
            "[Ice]-type move."),
        .secondaryId = TYPE_ICE,
    },

// Memories
#define MEMORY_INFO(Type)                               \
    .name = ITEM_NAME(#Type " [Memory]"),               \
    .pluralName = ITEM_PLURAL_NAME(#Type" [Memories]"), \
    .price = 1000,                                      \
    .description = COMPOUND_STRING(                     \
        "Contains " #Type "-\n"                         \
        "type data. Changes\n"                          \
        "[Silvally]'s type."),                          \
    .holdEffect = HOLD_EFFECT_MEMORY,                   \
    .holdEffectParam = 0,                               \
    .pocket = POCKET_ITEMS,                             \
    .sortType = ITEM_TYPE_MEMORY,                       \
    .type = ITEM_USE_BAG_MENU,                          \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse,       \
    .flingPower = 50,                                   \
    ITEM_ICON(Type##Memory)

    [ITEM_FIRE_MEMORY] =
    {
        MEMORY_INFO(Fire),
        .secondaryId = TYPE_FIRE,
    },

    [ITEM_WATER_MEMORY] =
    {
        MEMORY_INFO(Water),
        .secondaryId = TYPE_WATER,
    },

    [ITEM_ELECTRIC_MEMORY] =
    {
        MEMORY_INFO(Electric),
        .secondaryId = TYPE_ELECTRIC,
    },

    [ITEM_GRASS_MEMORY] =
    {
        MEMORY_INFO(Grass),
        .secondaryId = TYPE_GRASS,
    },

    [ITEM_ICE_MEMORY] =
    {
        MEMORY_INFO(Ice),
        .secondaryId = TYPE_ICE,
    },

    [ITEM_FIGHTING_MEMORY] =
    {
        MEMORY_INFO(Fighting),
        .secondaryId = TYPE_FIGHTING,
    },

    [ITEM_POISON_MEMORY] =
    {
        MEMORY_INFO(Poison),
        .secondaryId = TYPE_POISON,
    },

    [ITEM_GROUND_MEMORY] =
    {
        MEMORY_INFO(Ground),
        .secondaryId = TYPE_GROUND,
    },

    [ITEM_FLYING_MEMORY] =
    {
        MEMORY_INFO(Flying),
        .secondaryId = TYPE_FLYING,
    },

    [ITEM_PSYCHIC_MEMORY] =
    {
        MEMORY_INFO(Psychic),
        .secondaryId = TYPE_PSYCHIC,
    },

    [ITEM_BUG_MEMORY] =
    {
        MEMORY_INFO(Bug),
        .secondaryId = TYPE_BUG,
    },

    [ITEM_ROCK_MEMORY] =
    {
        MEMORY_INFO(Rock),
        .secondaryId = TYPE_ROCK,
    },

    [ITEM_GHOST_MEMORY] =
    {
        MEMORY_INFO(Ghost),
        .secondaryId = TYPE_GHOST,
    },

    [ITEM_DRAGON_MEMORY] =
    {
        MEMORY_INFO(Dragon),
        .secondaryId = TYPE_DRAGON,
    },

    [ITEM_DARK_MEMORY] =
    {
        MEMORY_INFO(Dark),
        .secondaryId = TYPE_DARK,
    },

    [ITEM_STEEL_MEMORY] =
    {
        MEMORY_INFO(Steel),
        .secondaryId = TYPE_STEEL,
    },

    [ITEM_FAIRY_MEMORY] =
    {
        MEMORY_INFO(Fairy),
        .secondaryId = TYPE_FAIRY,
    },

    [ITEM_RUSTED_SWORD] =
    {
        .name = ITEM_NAME("[Rusted Sword]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A hero used this\n"
            "sword to halt a\n"
            "terrible disaster."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_RustedSword,
        .iconPalette = gItemIconPalette_RustedWeapons,
    },

    [ITEM_RUSTED_SHIELD] =
    {
        .name = ITEM_NAME("[Rusted Shield]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A hero used this\n"
            "shield to halt a\n"
            "terrible disaster."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_RustedShield,
        .iconPalette = gItemIconPalette_RustedWeapons,
    },

// Colored orbs

    [ITEM_RED_ORB] =
    {
        .name = ITEM_NAME("[Red Orb]"),
        .price = 10000,
        .holdEffect = HOLD_EFFECT_PRIMAL_ORB,
        .description = COMPOUND_STRING(
            "A red, glowing orb\n"
            "said to contain an\n"
            "ancient power."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(RedOrb),
    },

    [ITEM_BLUE_ORB] =
    {
        .name = ITEM_NAME("[Blue Orb]"),
        .price = 10000,
        .holdEffect = HOLD_EFFECT_PRIMAL_ORB,
        .description = COMPOUND_STRING(
            "A blue, glowing orb\n"
            "said to contain an\n"
            "ancient power."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(BlueOrb),
    },

// Mega Stones
#define MEGA_STONE_INFO(Species)                  \
    .price = 5000,                                \
    .holdEffect = HOLD_EFFECT_MEGA_STONE,         \
    .description = COMPOUND_STRING(               \
        "This stone enables\n["                   \
        Species"] to [Mega]\n"                    \
        "[Evolve] in battle."),                   \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_MEGA_STONE,             \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .flingPower = 80

    [ITEM_VENUSAURITE] =
    {
        .name = ITEM_NAME("[Venusaurite]"),
        MEGA_STONE_INFO("Venusaur"),
        ITEM_ICON(Venusaurite),
    },

    [ITEM_CHARIZARDITE_X] =
    {
        .name = ITEM_NAME("[Charizardite X]"),
        MEGA_STONE_INFO("Charizard"),
        ITEM_ICON(CharizarditeX),
    },

    [ITEM_CHARIZARDITE_Y] =
    {
        .name = ITEM_NAME("[Charizardite Y]"),
        MEGA_STONE_INFO("Charizard"),
        ITEM_ICON(CharizarditeY),
    },

    [ITEM_BLASTOISINITE] =
    {
        .name = ITEM_NAME("[Blastoisinite]"),
        MEGA_STONE_INFO("Blastoise"),
        ITEM_ICON(Blastoisinite),
    },

    [ITEM_BEEDRILLITE] =
    {
        .name = ITEM_NAME("[Beedrillite]"),
        MEGA_STONE_INFO("Beedrill"),
        ITEM_ICON(Beedrillite),
    },

    [ITEM_PIDGEOTITE] =
    {
        .name = ITEM_NAME("[Pidgeotite]"),
        MEGA_STONE_INFO("Pidgeot"),
        ITEM_ICON(Pidgeotite),
    },

    [ITEM_ALAKAZITE] =
    {
        .name = ITEM_NAME("[Alakazite]"),
        MEGA_STONE_INFO("Alakazam"),
        ITEM_ICON(Alakazite),
    },

    [ITEM_SLOWBRONITE] =
    {
        .name = ITEM_NAME("[Slowbronite]"),
        MEGA_STONE_INFO("Slowbro"),
        ITEM_ICON(Slowbronite),
    },

    [ITEM_GENGARITE] =
    {
        .name = ITEM_NAME("[Gengarite]"),
        MEGA_STONE_INFO("Gengar"),
        ITEM_ICON(Gengarite),
    },

    [ITEM_KANGASKHANITE] =
    {
        .name = ITEM_NAME("[Kangaskhanite]"),
        MEGA_STONE_INFO("Kangaskhan"),
        ITEM_ICON(Kangaskhanite),
    },

    [ITEM_PINSIRITE] =
    {
        .name = ITEM_NAME("[Pinsirite]"),
        MEGA_STONE_INFO("Pinsir"),
        ITEM_ICON(Pinsirite),
    },

    [ITEM_GYARADOSITE] =
    {
        .name = ITEM_NAME("[Gyaradosite]"),
        MEGA_STONE_INFO("Gyarados"),
        ITEM_ICON(Gyaradosite),
    },

    [ITEM_AERODACTYLITE] =
    {
        .name = ITEM_NAME("[Aerodactylite]"),
        MEGA_STONE_INFO("Aerodactyl"),
        ITEM_ICON(Aerodactylite),
    },

    [ITEM_MEWTWONITE_X] =
    {
        .name = ITEM_NAME("[Mewtwonite X]"),
        MEGA_STONE_INFO("Mewtwo"),
        ITEM_ICON(MewtwoniteX),
    },

    [ITEM_MEWTWONITE_Y] =
    {
        .name = ITEM_NAME("[Mewtwonite Y]"),
        MEGA_STONE_INFO("Mewtwo"),
        ITEM_ICON(MewtwoniteY),
    },

    [ITEM_AMPHAROSITE] =
    {
        .name = ITEM_NAME("[Ampharosite]"),
        MEGA_STONE_INFO("Ampharos"),
        ITEM_ICON(Ampharosite),
    },

    [ITEM_STEELIXITE] =
    {
        .name = ITEM_NAME("[Steelixite]"),
        MEGA_STONE_INFO("Steelix"),
        ITEM_ICON(Steelixite),
    },

    [ITEM_SCIZORITE] =
    {
        .name = ITEM_NAME("[Scizorite]"),
        MEGA_STONE_INFO("Scizor"),
        ITEM_ICON(Scizorite),
    },

    [ITEM_HERACRONITE] =
    {
        .name = ITEM_NAME("[Heracronite]"),
        MEGA_STONE_INFO("Heracross"),
        ITEM_ICON(Heracronite),
    },

    [ITEM_HOUNDOOMINITE] =
    {
        .name = ITEM_NAME("[Houndoominite]"),
        MEGA_STONE_INFO("Houndoom"),
        ITEM_ICON(Houndoominite),
    },

    [ITEM_TYRANITARITE] =
    {
        .name = ITEM_NAME("[Tyranitarite]"),
        MEGA_STONE_INFO("Tyranitar"),
        ITEM_ICON(Tyranitarite),
    },

    [ITEM_SCEPTILITE] =
    {
        .name = ITEM_NAME("[Sceptilite]"),
        MEGA_STONE_INFO("Sceptile"),
        ITEM_ICON(Sceptilite),
    },

    [ITEM_BLAZIKENITE] =
    {
        .name = ITEM_NAME("[Blazikenite]"),
        MEGA_STONE_INFO("Blaziken"),
        ITEM_ICON(Blazikenite),
    },

    [ITEM_SWAMPERTITE] =
    {
        .name = ITEM_NAME("[Swampertite]"),
        MEGA_STONE_INFO("Swampert"),
        ITEM_ICON(Swampertite),
    },

    [ITEM_GARDEVOIRITE] =
    {
        .name = ITEM_NAME("[Gardevoirite]"),
        MEGA_STONE_INFO("Gardevoir"),
        ITEM_ICON(Gardevoirite),
    },

    [ITEM_SABLENITE] =
    {
        .name = ITEM_NAME("[Sablenite]"),
        MEGA_STONE_INFO("Sableye"),
        ITEM_ICON(Sablenite),
    },

    [ITEM_MAWILITE] =
    {
        .name = ITEM_NAME("[Mawilite]"),
        MEGA_STONE_INFO("Mawile"),
        ITEM_ICON(Mawilite),
    },

    [ITEM_AGGRONITE] =
    {
        .name = ITEM_NAME("[Aggronite]"),
        MEGA_STONE_INFO("Aggron"),
        ITEM_ICON(Aggronite),
    },

    [ITEM_MEDICHAMITE] =
    {
        .name = ITEM_NAME("[Medichamite]"),
        MEGA_STONE_INFO("Medicham"),
        ITEM_ICON(Medichamite),
    },

    [ITEM_MANECTITE] =
    {
        .name = ITEM_NAME("[Manectite]"),
        MEGA_STONE_INFO("Manectric"),
        ITEM_ICON(Manectite),
    },

    [ITEM_SHARPEDONITE] =
    {
        .name = ITEM_NAME("[Sharpedonite]"),
        MEGA_STONE_INFO("Sharpedo"),
        ITEM_ICON(Sharpedonite),
    },

    [ITEM_CAMERUPTITE] =
    {
        .name = ITEM_NAME("[Cameruptite]"),
        MEGA_STONE_INFO("Camerupt"),
        ITEM_ICON(Cameruptite),
    },

    [ITEM_ALTARIANITE] =
    {
        .name = ITEM_NAME("[Altarianite]"),
        MEGA_STONE_INFO("Altaria"),
        ITEM_ICON(Altarianite),
    },

    [ITEM_BANETTITE] =
    {
        .name = ITEM_NAME("[Banettite]"),
        MEGA_STONE_INFO("Banette"),
        ITEM_ICON(Banettite),
    },

    [ITEM_ABSOLITE] =
    {
        .name = ITEM_NAME("[Absolite]"),
        MEGA_STONE_INFO("Absol"),
        ITEM_ICON(Absolite),
    },

    [ITEM_GLALITITE] =
    {
        .name = ITEM_NAME("[Glalitite]"),
        MEGA_STONE_INFO("Glalie"),
        ITEM_ICON(Glalitite),
    },

    [ITEM_SALAMENCITE] =
    {
        .name = ITEM_NAME("[Salamencite]"),
        MEGA_STONE_INFO("Salamence"),
        ITEM_ICON(Salamencite),
    },

    [ITEM_METAGROSSITE] =
    {
        .name = ITEM_NAME("[Metagrossite]"),
        MEGA_STONE_INFO("Metagross"),
        ITEM_ICON(Metagrossite),
    },

    [ITEM_LATIASITE] =
    {
        .name = ITEM_NAME("[Latiasite]"),
        MEGA_STONE_INFO("Latias"),
        ITEM_ICON(Latiasite),
    },

    [ITEM_LATIOSITE] =
    {
        .name = ITEM_NAME("[Latiosite]"),
        MEGA_STONE_INFO("Latios"),
        ITEM_ICON(Latiosite),
    },

    [ITEM_LOPUNNITE] =
    {
        .name = ITEM_NAME("[Lopunnite]"),
        MEGA_STONE_INFO("Lopunny"),
        ITEM_ICON(Lopunnite),
    },

    [ITEM_GARCHOMPITE] =
    {
        .name = ITEM_NAME("[Garchompite]"),
        MEGA_STONE_INFO("Garchomp"),
        ITEM_ICON(Garchompite),
    },

    [ITEM_LUCARIONITE] =
    {
        .name = ITEM_NAME("[Lucarionite]"),
        MEGA_STONE_INFO("Lucario"),
        ITEM_ICON(Lucarionite),
    },

    [ITEM_ABOMASITE] =
    {
        .name = ITEM_NAME("[Abomasite]"),
        MEGA_STONE_INFO("Abomasnow"),
        ITEM_ICON(Abomasite),
    },

    [ITEM_GALLADITE] =
    {
        .name = ITEM_NAME("[Galladite]"),
        MEGA_STONE_INFO("Gallade"),
        ITEM_ICON(Galladite),
    },

    [ITEM_AUDINITE] =
    {
        .name = ITEM_NAME("[Audinite]"),
        MEGA_STONE_INFO("Audino"),
        ITEM_ICON(Audinite),
    },

    [ITEM_DIANCITE] =
    {
        .name = ITEM_NAME("[Diancite]"),
        MEGA_STONE_INFO("Diancie"),
        ITEM_ICON(Diancite),
    },

    [ITEM_CLEFABLITE] =
    {
        .name = ITEM_NAME("[Clefablite]"),
        MEGA_STONE_INFO("Clefable"),
        ITEM_ICON(Clefablite),
    },

    [ITEM_VICTREEBELITE] =
    {
        .name = ITEM_NAME("[Victreebelite]"),
        MEGA_STONE_INFO("Victreebel"),
        ITEM_ICON(Victreebelite),
    },

    [ITEM_STARMINITE] =
    {
        .name = ITEM_NAME("[Starminite]"),
        MEGA_STONE_INFO("Starmie"),
        ITEM_ICON(Starminite),
    },

    [ITEM_DRAGONINITE] =
    {
        .name = ITEM_NAME("[Dragoninite]"),
        MEGA_STONE_INFO("Dragonite"),
        ITEM_ICON(Dragoninite),
    },

    [ITEM_MEGANIUMITE] =
    {
        .name = ITEM_NAME("[Meganiumite]"),
        MEGA_STONE_INFO("Meganium"),
        ITEM_ICON(Meganiumite),
    },

    [ITEM_FERALIGITE] =
    {
        .name = ITEM_NAME("[Feraligite]"),
        MEGA_STONE_INFO("Feraligatr"),
        ITEM_ICON(Feraligite),
    },

    [ITEM_SKARMORITE] =
    {
        .name = ITEM_NAME("[Skarmorite]"),
        MEGA_STONE_INFO("Skarmory"),
        ITEM_ICON(Skarmorite),
    },

    [ITEM_FROSLASSITE] =
    {
        .name = ITEM_NAME("[Froslassite]"),
        MEGA_STONE_INFO("Froslass"),
        ITEM_ICON(Froslassite),
    },

    [ITEM_EMBOARITE] =
    {
        .name = ITEM_NAME("[Emboarite]"),
        MEGA_STONE_INFO("Emboar"),
        ITEM_ICON(Emboarite),
    },

    [ITEM_EXCADRITE] =
    {
        .name = ITEM_NAME("[Excadrite]"),
        MEGA_STONE_INFO("Excadrill"),
        ITEM_ICON(Excadrite),
    },

    [ITEM_SCOLIPITE] =
    {
        .name = ITEM_NAME("[Scolipite]"),
        MEGA_STONE_INFO("Scolipede"),
        ITEM_ICON(Scolipite),
    },

    [ITEM_SCRAFTINITE] =
    {
        .name = ITEM_NAME("[Scraftinite]"),
        MEGA_STONE_INFO("Scrafty"),
        ITEM_ICON(Scraftinite),
    },

    [ITEM_EELEKTROSSITE] =
    {
        .name = ITEM_NAME("[Eelektrossite]"),
        MEGA_STONE_INFO("Eelektross"),
        ITEM_ICON(Eelektrossite),
    },

    [ITEM_CHANDELURITE] =
    {
        .name = ITEM_NAME("[Chandelurite]"),
        MEGA_STONE_INFO("Chandelure"),
        ITEM_ICON(Chandelurite),
    },

    [ITEM_CHESNAUGHTITE] =
    {
        .name = ITEM_NAME("[Chesnaughtite]"),
        MEGA_STONE_INFO("Chesnaught"),
        ITEM_ICON(Chesnaughtite),
    },

    [ITEM_DELPHOXITE] =
    {
        .name = ITEM_NAME("[Delphoxite]"),
        MEGA_STONE_INFO("Delphox"),
        ITEM_ICON(Delphoxite),
    },

    [ITEM_GRENINJITE] =
    {
        .name = ITEM_NAME("[Greninjite]"),
        MEGA_STONE_INFO("Greninja"),
        ITEM_ICON(Greninjite),
    },

    [ITEM_PYROARITE] =
    {
        .name = ITEM_NAME("[Pyroarite]"),
        MEGA_STONE_INFO("Pyroar"),
        ITEM_ICON(Pyroarite),
    },

    [ITEM_FLOETTITE] =
    {
        .name = ITEM_NAME("[Floettite]"),
        MEGA_STONE_INFO("Floette"),
        ITEM_ICON(Floettite),
    },

    [ITEM_MALAMARITE] =
    {
        .name = ITEM_NAME("[Malamarite]"),
        MEGA_STONE_INFO("Malamar"),
        ITEM_ICON(Malamarite),
    },

    [ITEM_BARBARACITE] =
    {
        .name = ITEM_NAME("[Barbaracite]"),
        MEGA_STONE_INFO("Barbaracle"),
        ITEM_ICON(Barbaracite),
    },

    [ITEM_DRAGALGITE] =
    {
        .name = ITEM_NAME("[Dragalgite]"),
        MEGA_STONE_INFO("Dragalge"),
        ITEM_ICON(Dragalgite),
    },

    [ITEM_HAWLUCHANITE] =
    {
        .name = ITEM_NAME("[Hawluchanite]"),
        MEGA_STONE_INFO("Hawlucha"),
        ITEM_ICON(Hawluchanite),
    },

    [ITEM_ZYGARDITE] =
    {
        .name = ITEM_NAME("[Zygardite]"),
        MEGA_STONE_INFO("Zygarde"),
        ITEM_ICON(Zygardite),
    },

    [ITEM_DRAMPANITE] =
    {
        .name = ITEM_NAME("[Drampanite]"),
        MEGA_STONE_INFO("Drampa"),
        ITEM_ICON(Drampanite),
    },

    [ITEM_FALINKSITE] =
    {
        .name = ITEM_NAME("[Falinksite]"),
        MEGA_STONE_INFO("Falinks"),
        ITEM_ICON(Falinksite),
    },

    [ITEM_HEATRANITE] =
    {
        .name = ITEM_NAME("[Heatranite]"),
        MEGA_STONE_INFO("Heatran"),
        ITEM_ICON(Heatranite),
    },

    [ITEM_DARKRANITE] =
    {
        .name = ITEM_NAME("[Darkranite]"),
        MEGA_STONE_INFO("Darkrai"),
        ITEM_ICON(Darkranite),
    },

    [ITEM_ZERAORITE] =
    {
        .name = ITEM_NAME("[Zeraorite]"),
        MEGA_STONE_INFO("Zeraora"),
        ITEM_ICON(Zeraorite),
    },

    [ITEM_RAICHUNITE_X] =
    {
        .name = ITEM_NAME("[Raichunite X]"),
        MEGA_STONE_INFO("Raichu"),
        ITEM_ICON(RaichuniteX),
    },

    [ITEM_RAICHUNITE_Y] =
    {
        .name = ITEM_NAME("[Raichunite Y]"),
        MEGA_STONE_INFO("Raichu"),
        ITEM_ICON(RaichuniteY),
    },

    [ITEM_CHIMECHITE] =
    {
        .name = ITEM_NAME("[Chimechite]"),
        MEGA_STONE_INFO("Chimecho"),
        ITEM_ICON(Chimechite),
    },

    [ITEM_ABSOLITE_Z] =
    {
        .name = ITEM_NAME("[Absolite Z]"),
        MEGA_STONE_INFO("Absol"),
        ITEM_ICON(AbsoliteZ),
    },

    [ITEM_STARAPTITE] =
    {
        .name = ITEM_NAME("[Staraptite]"),
        MEGA_STONE_INFO("Staraptor"),
        ITEM_ICON(Staraptite),
    },

    [ITEM_GARCHOMPITE_Z] =
    {
        .name = ITEM_NAME("[Garchompite Z]"),
        MEGA_STONE_INFO("Garchomp"),
        ITEM_ICON(GarchompiteZ),
    },

    [ITEM_LUCARIONITE_Z] =
    {
        .name = ITEM_NAME("[Lucarionite Z]"),
        MEGA_STONE_INFO("Lucario"),
        ITEM_ICON(LucarioniteZ),
    },

    [ITEM_GOLURKITE] =
    {
        .name = ITEM_NAME("[Golurkite]"),
        MEGA_STONE_INFO("Golurk"),
        ITEM_ICON(Golurkite),
    },

    [ITEM_MEOWSTICITE] =
    {
        .name = ITEM_NAME("[Meowsticite]"),
        MEGA_STONE_INFO("Meowstic"),
        ITEM_ICON(Meowsticite),
    },

    [ITEM_CRABOMINITE] =
    {
        .name = ITEM_NAME("[Crabominite]"),
        MEGA_STONE_INFO("Crabominable"),
        ITEM_ICON(Crabominite),
    },

    [ITEM_GOLISOPITE] =
    {
        .name = ITEM_NAME("[Golisopite]"),
        MEGA_STONE_INFO("Golisopod"),
        ITEM_ICON(Golisopite),
    },

    [ITEM_MAGEARNITE] =
    {
        .name = ITEM_NAME("[Magearnite]"),
        MEGA_STONE_INFO("Magearna"),
        ITEM_ICON(Magearnite),
    },

    [ITEM_SCOVILLAINITE] =
    {
        .name = ITEM_NAME("[Scovillainite]"),
        MEGA_STONE_INFO("Scovillain"),
        ITEM_ICON(Scovillainite),
    },

    [ITEM_BAXCALIBRITE] =
    {
        .name = ITEM_NAME("[Baxcalibrite]"),
        MEGA_STONE_INFO("Baxcalibur"),
        ITEM_ICON(Baxcalibrite),
    },

    [ITEM_TATSUGIRINITE] =
    {
        .name = ITEM_NAME("[Tatsugirinite]"),
        MEGA_STONE_INFO("Tatsugiri"),
        ITEM_ICON(Tatsugirinite),
    },

    [ITEM_GLIMMORANITE] =
    {
        .name = ITEM_NAME("[Glimmoranite]"),
        MEGA_STONE_INFO("Glimmora"),
        ITEM_ICON(Glimmoranite),
    },

// Gems
#if I_PRICE >= GEN_9
    #define GEM_PRICE HELD_ITEM_PRICE
#elif I_PRICE >= GEN_7
    #define GEM_PRICE 4000
#else
    #define GEM_PRICE 200
#endif

#define GEM_INFO(Type)                            \
    .name = ITEM_NAME(#Type " [Gem]"),            \
    .price = GEM_PRICE,                           \
    .description = COMPOUND_STRING(               \
        "Boosts the power\n"                      \
        "of [" #Type "]-\n"                       \
        "type moves once."),                      \
    .holdEffect = HOLD_EFFECT_GEMS,               \
    .holdEffectParam = GEM_BOOST_PARAM,           \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_GEM,                    \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .iconPic = gItemIcon_TypeGem,                 \
    .iconPalette = gItemIconPalette_##Type##Gem

    [ITEM_NORMAL_GEM] =
    {
        GEM_INFO(Normal),
        .secondaryId = TYPE_NORMAL,
    },

    [ITEM_FIRE_GEM] =
    {
        GEM_INFO(Fire),
        .secondaryId = TYPE_FIRE,
    },

    [ITEM_WATER_GEM] =
    {
        GEM_INFO(Water),
        .secondaryId = TYPE_WATER,
    },

    [ITEM_ELECTRIC_GEM] =
    {
        GEM_INFO(Electric),
        .secondaryId = TYPE_ELECTRIC,
    },

    [ITEM_GRASS_GEM] =
    {
        GEM_INFO(Grass),
        .secondaryId = TYPE_GRASS,
    },

    [ITEM_ICE_GEM] =
    {
        GEM_INFO(Ice),
        .secondaryId = TYPE_ICE,
    },

    [ITEM_FIGHTING_GEM] =
    {
        GEM_INFO(Fighting),
        .secondaryId = TYPE_FIGHTING,
    },

    [ITEM_POISON_GEM] =
    {
        GEM_INFO(Poison),
        .secondaryId = TYPE_POISON,
    },

    [ITEM_GROUND_GEM] =
    {
        GEM_INFO(Ground),
        .secondaryId = TYPE_GROUND,
    },

    [ITEM_FLYING_GEM] =
    {
        GEM_INFO(Flying),
        .secondaryId = TYPE_FLYING,
    },

    [ITEM_PSYCHIC_GEM] =
    {
        GEM_INFO(Psychic),
        .secondaryId = TYPE_PSYCHIC,
    },

    [ITEM_BUG_GEM] =
    {
        GEM_INFO(Bug),
        .secondaryId = TYPE_BUG,
    },

    [ITEM_ROCK_GEM] =
    {
        GEM_INFO(Rock),
        .secondaryId = TYPE_ROCK,
    },

    [ITEM_GHOST_GEM] =
    {
        GEM_INFO(Ghost),
        .secondaryId = TYPE_GHOST,
    },

    [ITEM_DRAGON_GEM] =
    {
        GEM_INFO(Dragon),
        .secondaryId = TYPE_DRAGON,
    },

    [ITEM_DARK_GEM] =
    {
        GEM_INFO(Dark),
        .secondaryId = TYPE_DARK,
    },

    [ITEM_STEEL_GEM] =
    {
        GEM_INFO(Steel),
        .secondaryId = TYPE_STEEL,
    },

    [ITEM_FAIRY_GEM] =
    {
        GEM_INFO(Fairy),
        .secondaryId = TYPE_FAIRY,
    },

// Z-Crystals
#define Z_CRYSTAL_INFO                   \
    .price = 0,                          \
    .holdEffect = HOLD_EFFECT_Z_CRYSTAL, \
    .pocket = POCKET_ITEMS,              \
    .sortType = ITEM_TYPE_Z_CRYSTAL,     \
    .type = ITEM_USE_BAG_MENU,           \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse

    [ITEM_NORMALIUM_Z] =
    {
        .name = ITEM_NAME("[Normalium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Normal]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_NORMAL,
        ITEM_ICON(NormaliumZ),
    },

    [ITEM_FIRIUM_Z] =
    {
        .name = ITEM_NAME("[Firium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Fire]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_FIRE,
        ITEM_ICON(FiriumZ),
    },

    [ITEM_WATERIUM_Z] =
    {
        .name = ITEM_NAME("[Waterium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Water]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_WATER,
        ITEM_ICON(WateriumZ),
    },

    [ITEM_ELECTRIUM_Z] =
    {
        .name = ITEM_NAME("[Electrium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Electric]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_ELECTRIC,
        ITEM_ICON(ElectriumZ),
    },

    [ITEM_GRASSIUM_Z] =
    {
        .name = ITEM_NAME("[Grassium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Grass]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_GRASS,
        ITEM_ICON(GrassiumZ),
    },

    [ITEM_ICIUM_Z] =
    {
        .name = ITEM_NAME("[Icium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Ice]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_ICE,
        ITEM_ICON(IciumZ),
    },

    [ITEM_FIGHTINIUM_Z] =
    {
        .name = ITEM_NAME("[Fightinium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Fighting]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_FIGHTING,
        ITEM_ICON(FightiniumZ),
    },

    [ITEM_POISONIUM_Z] =
    {
        .name = ITEM_NAME("[Poisonium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Poison]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_POISON,
        ITEM_ICON(PoisoniumZ),
    },

    [ITEM_GROUNDIUM_Z] =
    {
        .name = ITEM_NAME("[Groundium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Ground]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_GROUND,
        ITEM_ICON(GroundiumZ),
    },

    [ITEM_FLYINIUM_Z] =
    {
        .name = ITEM_NAME("[Flyinium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Flying]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_FLYING,
        ITEM_ICON(FlyiniumZ),
    },

    [ITEM_PSYCHIUM_Z] =
    {
        .name = ITEM_NAME("[Psychium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Psychic]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_PSYCHIC,
        ITEM_ICON(PsychiumZ),
    },

    [ITEM_BUGINIUM_Z] =
    {
        .name = ITEM_NAME("[Buginium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Bug]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_BUG,
        ITEM_ICON(BuginiumZ),
    },

    [ITEM_ROCKIUM_Z] =
    {
        .name = ITEM_NAME("[Rockium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Rock]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_ROCK,
        ITEM_ICON(RockiumZ),
    },

    [ITEM_GHOSTIUM_Z] =
    {
        .name = ITEM_NAME("[Ghostium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Ghost]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_GHOST,
        ITEM_ICON(GhostiumZ),
    },

    [ITEM_DRAGONIUM_Z] =
    {
        .name = ITEM_NAME("[Dragonium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Dragon]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_DRAGON,
        ITEM_ICON(DragoniumZ),
    },

    [ITEM_DARKINIUM_Z] =
    {
        .name = ITEM_NAME("[Darkinium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Dark]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_DARK,
        ITEM_ICON(DarkiniumZ),
    },

    [ITEM_STEELIUM_Z] =
    {
        .name = ITEM_NAME("[Steelium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Steel]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_STEEL,
        ITEM_ICON(SteeliumZ),
    },

    [ITEM_FAIRIUM_Z] =
    {
        .name = ITEM_NAME("[Fairium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Fairy]-\n"
            "type moves to\n"
            "[Z-Moves]."),
        .secondaryId = TYPE_FAIRY,
        ITEM_ICON(FairiumZ),
    },

    [ITEM_PIKANIUM_Z] =
    {
        .name = ITEM_NAME("[Pikanium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Pikachu]'s\n"
            "[Volt Tackle]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(PikaniumZ),
    },

    [ITEM_EEVIUM_Z] =
    {
        .name = ITEM_NAME("[Eevium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Eevee]'s\n"
            "[Last Resort]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(EeviumZ),
    },

    [ITEM_SNORLIUM_Z] =
    {
        .name = ITEM_NAME("[Snorlium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Snorlax]'s\n"
            "[Giga Impact]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(SnorliumZ),
    },

    [ITEM_MEWNIUM_Z] =
    {
        .name = ITEM_NAME("[Mewnium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Mew]'s\n"
            "[Psychic]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(MewniumZ),
    },

    [ITEM_DECIDIUM_Z] =
    {
        .name = ITEM_NAME("[Decidium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Decidueye]\n"
            "[Spirit Shackle]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(DecidiumZ),
    },

    [ITEM_INCINIUM_Z] =
    {
        .name = ITEM_NAME("[Incinium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrade [Incineroar]\n"
            "[Darkest Lariat]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(InciniumZ),
    },

    [ITEM_PRIMARIUM_Z] =
    {
        .name = ITEM_NAME("[Primarium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrade [Primarina]'s\n"
            "[Sparkling Aria]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(PrimariumZ),
    },

    [ITEM_LYCANIUM_Z] =
    {
        .name = ITEM_NAME("[Lycanium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrade [Lycanroc]'s\n"
            "[Stone Edge]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(LycaniumZ),
    },

    [ITEM_MIMIKIUM_Z] =
    {
        .name = ITEM_NAME("[Mimikium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Mimikyu]'s\n"
            "[Play Rough]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(MimikiumZ),
    },

    [ITEM_KOMMONIUM_Z] =
    {
        .name = ITEM_NAME("[Kommonium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Kommo-o]'s\n"
            "[Clanging Scales]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(KommoniumZ),
    },

    [ITEM_TAPUNIUM_Z] =
    {
        .name = ITEM_NAME("[Tapunium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrade the tapu's\n"
            "[Nature's Madness]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(TapuniumZ),
    },

    [ITEM_SOLGANIUM_Z] =
    {
        .name = ITEM_NAME("[Solganium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrade [Solgaleo]'s\n"
            "[Sunsteel Strike]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(SolganiumZ),
    },

    [ITEM_LUNALIUM_Z] =
    {
        .name = ITEM_NAME("[Lunalium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Lunala]'s\n"
            "[Moongeist Beam]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(LunaliumZ),
    },

    [ITEM_MARSHADIUM_Z] =
    {
        .name = ITEM_NAME("[Marshadium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrade [Marshadow]\n"
            "[Spectral Thief]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(MarshadiumZ),
    },

    [ITEM_ALORAICHIUM_Z] =
    {
        .name = ITEM_NAME("[Aloraichium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrades [Alolan]\n"
            "[Raichu Thunderbolt]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(AloraichiumZ),
    },

    [ITEM_PIKASHUNIUM_Z] =
    {
        .name = ITEM_NAME("[Pikashunium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrade [Pikachu] in\n"
            "a cap's [Thunderbolt]\n"
            "to a [Z-Move]."),
        .secondaryId = 255,  // Signature Z-Move
        ITEM_ICON(PikashuniumZ),
    },

    [ITEM_ULTRANECROZIUM_Z] =
    {
        .name = ITEM_NAME("[Ultranecrozium Z]"),
        Z_CRYSTAL_INFO,
        .description = COMPOUND_STRING(
            "Upgrade [Necrozma]'s\n"
            "[Photon Geyser]\n"
            "to a [Z-Move]."),
        .secondaryId = 255, //signature z move
        ITEM_ICON(UltranecroziumZ),
    },

// Species-specific Held Items
#define HELD_ITEM_INFO               \
    .pocket = POCKET_ITEMS,          \
    .sortType = ITEM_TYPE_HELD_ITEM, \
    .type = ITEM_USE_BAG_MENU,       \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse

    [ITEM_LIGHT_BALL] =
    {
        .name = ITEM_NAME("[Light Ball]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 100,
        .holdEffect = HOLD_EFFECT_LIGHT_BALL,
        .description = COMPOUND_STRING(
            "A held item that\n"
        #if B_LIGHT_BALL_ATTACK_BOOST
            "boosts the [Atk] and\n"
            "[Sp. Atk] of [Pikachu]."),
        #else
            "boosts the [Sp. Atk]\n"
            "of [Pikachu]."),
        #endif
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(LightBall),
    },

    [ITEM_LEEK] =
    {
        .name = ITEM_NAME("[Leek]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 200,
        .holdEffect = HOLD_EFFECT_LEEK,
        .description = COMPOUND_STRING(
        #if P_GALARIAN_FORMS
            "Raises [Farfetch'd]\n"
            "or [Sirfetch'd]'s\n"
            "critical-hit ratio."),
        #else
            "A held item that\n"
            "raises [Farfetch'd]'s\n"
            "critical-hit ratio."),
        #endif
        HELD_ITEM_INFO,
        .flingPower = 60,
        ITEM_ICON(Leek),
    },

    [ITEM_THICK_CLUB] =
    {
        .name = ITEM_NAME("[Thick Club]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 500,
        .holdEffect = HOLD_EFFECT_THICK_CLUB,
        .description = COMPOUND_STRING(
            "A held item that \n"
            "boosts [Cubone] or\n"
            "[Marowak]'s [Attack]."),
        HELD_ITEM_INFO,
        .flingPower = 90,
        ITEM_ICON(Bone),
    },

    [ITEM_LUCKY_PUNCH] =
    {
        .name = ITEM_NAME("[Lucky Punch]"),
        .pluralName = ITEM_PLURAL_NAME("[Lucky Punches]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 10,
        .holdEffect = HOLD_EFFECT_LUCKY_PUNCH,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Chansey]'s\n"
            "critical-hit rate."),
        HELD_ITEM_INFO,
        .flingPower = 40,
        ITEM_ICON(LuckyPunch),
    },

    [ITEM_METAL_POWDER] =
    {
        .name = ITEM_NAME("[Metal Powder]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 10,
        .holdEffect = HOLD_EFFECT_METAL_POWDER,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts [Ditto]'s\n"
            "[Defense]."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        .iconPic = gItemIcon_DittoPowder,
        .iconPalette = gItemIconPalette_MetalPowder,
    },

    [ITEM_QUICK_POWDER] =
    {
        .name = ITEM_NAME("[Quick Powder]"),
        .price = (I_PRICE >= GEN_7) ? 1000 : 10,
        .holdEffect = HOLD_EFFECT_QUICK_POWDER,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts [Ditto]'s\n"
            "[Speed]."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        .iconPic = gItemIcon_DittoPowder,
        .iconPalette = gItemIconPalette_QuickPowder,
    },

    [ITEM_DEEP_SEA_SCALE] =
    {
        .name = ITEM_NAME("[Deep Sea Scale]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE : 200,
        .holdEffect = HOLD_EFFECT_DEEP_SEA_SCALE,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts the [Sp. Def]\n"
            "of [Clamperl]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_HELD_ITEM,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(DeepSeaScale),
    },

    [ITEM_DEEP_SEA_TOOTH] =
    {
        .name = ITEM_NAME("[Deep Sea Tooth]"),
        .pluralName = ITEM_PLURAL_NAME("[Deep Sea Teeth]"),
        .price = (I_PRICE >= GEN_7) ? EVO_ITEM_PRICE : 200,
        .holdEffect = HOLD_EFFECT_DEEP_SEA_TOOTH,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts the [Sp. Atk]\n"
            "of [Clamperl]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_HELD_ITEM,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 90,
        ITEM_ICON(DeepSeaTooth),
    },

    [ITEM_SOUL_DEW] =
    {
        .name = ITEM_NAME("[Soul Dew]"),
        .price = (I_PRICE >= GEN_7) ? 0 : 200,
        .holdEffect = HOLD_EFFECT_SOUL_DEW,
        .holdEffectParam = B_SOUL_DEW_BOOST >= GEN_7 ? 20 : 50,
        .description = COMPOUND_STRING(
        #if B_SOUL_DEW_BOOST >= GEN_7
            "Boosts [Latios] or\n"
            "[Latias]' [Psychic]- &\n"
            "[Dragon]-type moves."),
        #else
            "Held item: boosts\n"
            "[Sp. Atk] & [Sp. Def] of\n"
            "[Latios] & [Latias]."),
        #endif
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 30,
        ITEM_ICON(SoulDew),
    },

    [ITEM_ADAMANT_ORB] =
    {
        .name = ITEM_NAME("[Adamant Orb]"),
        .price = (I_PRICE >= GEN_7) ? LEGENDARY_ITEM_COST : 10000,
        .holdEffect = HOLD_EFFECT_ADAMANT_ORB,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "Boosts [Dialga]'s\n"
            "[Dragon]- and [Steel]-\n"
            "type moves."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 60,
        ITEM_ICON(AdamantOrb),
    },

    [ITEM_LUSTROUS_ORB] =
    {
        .name = ITEM_NAME("[Lustrous Orb]"),
        .price = (I_PRICE >= GEN_7) ? LEGENDARY_ITEM_COST : 10000,
        .holdEffect = HOLD_EFFECT_LUSTROUS_ORB,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "Boosts [Palkia]'s\n"
            "[Dragon]- and [Water]-\n"
            "type moves."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 60,
        ITEM_ICON(LustrousOrb),
    },

    [ITEM_GRISEOUS_ORB] =
    {
        .name = ITEM_NAME("[Griseous Orb]"),
        .price = (I_PRICE >= GEN_7) ? LEGENDARY_ITEM_COST : 10000,
        .holdEffect = HOLD_EFFECT_GRISEOUS_ORB,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "Boosts [Giratina]'s\n"
            "[Dragon]- and [Ghost]-\n"
            "type moves."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 60,
        ITEM_ICON(GriseousOrb),
    },

// Incenses
#define INCENSE_INFO                              \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_INCENSE,                \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .flingPower = 10

    [ITEM_SEA_INCENSE] =
    {
        .name = ITEM_NAME("[Sea Incense]"),
        .price = (I_PRICE >= GEN_7) ? 2000 : 9600,
        .holdEffect = HOLD_EFFECT_TYPE_POWER,
        .holdEffectParam = I_TYPE_BOOST_POWER >= GEN_4 ? 20 : 5,
    #if I_TYPE_BOOST_POWER >= GEN_4
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Water]-type moves."),
    #else
        .description = COMPOUND_STRING(
            "A held item that\n"
            "slightly boosts\n"
            "[Water]-type moves."),
    #endif
        INCENSE_INFO,
        .secondaryId = TYPE_WATER,
        ITEM_ICON(SeaIncense),
    },

    [ITEM_LAX_INCENSE] =
    {
        .name = ITEM_NAME("[Lax Incense]"),
        .price = (I_PRICE >= GEN_7) ? 5000 : 9600,
        .holdEffect = HOLD_EFFECT_EVASION_UP,
    #if I_LAX_INCENSE_BOOST >= GEN_4
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "cuts the\n"
            "foe's accuracy."),
    #else
        .holdEffectParam = 5,
        .description = COMPOUND_STRING(
            "A hold item that\n"
            "slightly cuts the\n"
            "foe's accuracy."),
    #endif
        INCENSE_INFO,
        ITEM_ICON(LaxIncense),
    },

    [ITEM_ODD_INCENSE] =
    {
        .name = ITEM_NAME("[Odd Incense]"),
        .price = (I_PRICE >= GEN_7) ? 2000 : 9600,
        .holdEffect = HOLD_EFFECT_TYPE_POWER,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts [Psychic]-\n"
            "type moves."),
        INCENSE_INFO,
        .secondaryId = TYPE_PSYCHIC,
        ITEM_ICON(OddIncense),
    },

    [ITEM_ROCK_INCENSE] =
    {
        .name = ITEM_NAME("[Rock Incense]"),
        .price = (I_PRICE >= GEN_7) ? 2000 : 9600,
        .holdEffect = HOLD_EFFECT_TYPE_POWER,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Rock]-type moves."),
        INCENSE_INFO,
        .secondaryId = TYPE_ROCK,
        ITEM_ICON(RockIncense),
    },

    [ITEM_FULL_INCENSE] =
    {
        .name = ITEM_NAME("[Full Incense]"),
        .price = (I_PRICE >= GEN_7) ? 5000 : 9600,
        .holdEffect = HOLD_EFFECT_LAGGING_TAIL,
        .holdEffectParam = 5,
        .description = COMPOUND_STRING(
            "An item that makes\n"
            "the holder move\n"
            "slower than usual."),
        INCENSE_INFO,
        ITEM_ICON(FullIncense),
    },

    [ITEM_WAVE_INCENSE] =
    {
        .name = ITEM_NAME("[Wave Incense]"),
        .price = (I_PRICE >= GEN_7) ? 2000 : 9600,
        .holdEffect = HOLD_EFFECT_TYPE_POWER,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Water]-type moves."),
        INCENSE_INFO,
        .secondaryId = TYPE_WATER,
        ITEM_ICON(WaveIncense),
    },

    [ITEM_ROSE_INCENSE] =
    {
        .name = ITEM_NAME("[Rose Incense]"),
        .price = (I_PRICE >= GEN_7) ? 2000 : 9600,
        .holdEffect = HOLD_EFFECT_TYPE_POWER,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Grass]-type moves."),
        INCENSE_INFO,
        .secondaryId = TYPE_GRASS,
        ITEM_ICON(RoseIncense),
    },

    [ITEM_LUCK_INCENSE] =
    {
        .name = ITEM_NAME("[Luck Incense]"),
        .price = (I_PRICE >= GEN_7) ? 11000 : 9600,
        .holdEffect = HOLD_EFFECT_DOUBLE_PRIZE,
        .description = COMPOUND_STRING(
            "Doubles money in\n"
            "battle if the\n"
            "holder takes part."),
        INCENSE_INFO,
        ITEM_ICON(LuckIncense),
    },

    [ITEM_PURE_INCENSE] =
    {
        .name = ITEM_NAME("[Pure Incense]"),
        .price = (I_PRICE >= GEN_7) ? 6000 : 9600,
        .holdEffect = HOLD_EFFECT_REPEL,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "helps repel wild\n"
            "[Pokémon]."),
        INCENSE_INFO,
        ITEM_ICON(PureIncense),
    },

// Contest Scarves
#define SCARF_INFO(Color)                                \
    .name = ITEM_NAME(#Color " [Scarf]"),                \
    .pluralName = ITEM_PLURAL_NAME(#Color " [Scarves]"), \
    .price = 100,                                        \
    .pocket = POCKET_ITEMS,                              \
    .sortType = ITEM_TYPE_CONTEST_HELD_ITEM,             \
    .type = ITEM_USE_BAG_MENU,                           \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse,        \
    .flingPower = 10,                                    \
    .iconPic = gItemIcon_Scarf,                          \
    .iconPalette = gItemIconPalette_##Color##Scarf

    [ITEM_RED_SCARF] =
    {
        SCARF_INFO(Red),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Cool] in\n"
            "[Contests]."),
    },

    [ITEM_BLUE_SCARF] =
    {
        SCARF_INFO(Blue),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Beauty] in\n"
            "[Contests]."),
    },

    [ITEM_PINK_SCARF] =
    {
        SCARF_INFO(Pink),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Cute] in\n"
            "[Contests]."),
    },

    [ITEM_GREEN_SCARF] =
    {
        SCARF_INFO(Green),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Smart] in\n"
            "[Contests]."),
    },

    [ITEM_YELLOW_SCARF] =
    {
        SCARF_INFO(Yellow),
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Tough] in\n"
            "[Contests]."),
    },

// Power items

    [ITEM_MACHO_BRACE] =
    {
        .name = ITEM_NAME("[Macho Brace]"),
        .price = 3000,
        .holdEffect = HOLD_EFFECT_MACHO_BRACE,
        .description = COMPOUND_STRING(
            "Promotes growth,\n"
            "but reduces\n"
            "[Speed] in battle."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EV_BOOST_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 60,
        ITEM_ICON(MachoBrace),
    },

#define POWER_ITEM_INFO                           \
    .price = (I_PRICE >= GEN_9) ? 10000 : 3000,   \
    .holdEffect = HOLD_EFFECT_POWER_ITEM,         \
    .holdEffectParam = POWER_ITEM_BOOST,          \
    .pocket = POCKET_ITEMS,                       \
    .sortType = ITEM_TYPE_EV_BOOST_HELD_ITEM,     \
    .type = ITEM_USE_BAG_MENU,                    \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse, \
    .flingPower = 70

    [ITEM_POWER_WEIGHT] =
    {
        .name = ITEM_NAME("[Power Weight]"),
        POWER_ITEM_INFO,
        .description = COMPOUND_STRING(
            "Promotes HP\n"
            "gain, but cuts\n"
            "[Speed] in battle."),
        .secondaryId = STAT_HP,
        ITEM_ICON(PowerWeight),
    },

    [ITEM_POWER_BRACER] =
    {
        .name = ITEM_NAME("[Power Bracer]"),
        POWER_ITEM_INFO,
        .description = COMPOUND_STRING(
            "Promotes [Attack]\n"
            "gain, but cuts\n"
            "[Speed] in battle."),
        .secondaryId = STAT_ATK,
        ITEM_ICON(PowerBracer),
    },

    [ITEM_POWER_BELT] =
    {
        .name = ITEM_NAME("[Power Belt]"),
        POWER_ITEM_INFO,
        .description = COMPOUND_STRING(
            "Promotes [Defense]\n"
            "gain, but cuts\n"
            "[Speed] in battle."),
        .secondaryId = STAT_DEF,
        ITEM_ICON(PowerBelt),
    },

    [ITEM_POWER_LENS] =
    {
        .name = ITEM_NAME("[Power Lens]"),
        .pluralName = ITEM_PLURAL_NAME("[Power Lenses]"),
        POWER_ITEM_INFO,
        .description = COMPOUND_STRING(
            "Promotes [Sp. Atk]\n"
            "gain, but cuts\n"
            "[Speed] in battle."),
        .secondaryId = STAT_SPATK,
        ITEM_ICON(PowerLens),
    },

    [ITEM_POWER_BAND] =
    {
        .name = ITEM_NAME("[Power Band]"),
        POWER_ITEM_INFO,
        .description = COMPOUND_STRING(
            "Promotes [Sp. Def]\n"
            "gain, but cuts\n"
            "[Speed] in battle."),
        .secondaryId = STAT_SPDEF,
        ITEM_ICON(PowerBand),
    },

    [ITEM_POWER_ANKLET] =
    {
        .name = ITEM_NAME("[Power Anklet]"),
        POWER_ITEM_INFO,
        .description = COMPOUND_STRING(
            "Promotes [Speed]\n"
            "gain, but cuts\n"
            "[Speed] in battle."),
        .secondaryId = STAT_SPEED,
        ITEM_ICON(PowerAnklet),
    },

// Type-enhancing items
#if I_PRICE >= GEN_9
    #define TYPE_BOOSTING_PRICE 3000
#elif I_PRICE >= GEN_7
    #define TYPE_BOOSTING_PRICE 1000
#else
    #define TYPE_BOOSTING_PRICE 100
#endif

#define TYPE_BOOST_INFO                   \
    .holdEffect = HOLD_EFFECT_TYPE_POWER, \
    .holdEffectParam = TYPE_BOOST_PARAM,  \
    .pocket = POCKET_ITEMS,               \
    .sortType = ITEM_TYPE_TYPE_BOOST_HELD_ITEM

    [ITEM_SILK_SCARF] =
    {
        .name = ITEM_NAME("[Silk Scarf]"),
        .pluralName = ITEM_PLURAL_NAME("[Silk Scarves]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Normal]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_NORMAL,
        .flingPower = 10,
        ITEM_ICON(SilkScarf),
    },

    [ITEM_CHARCOAL] =
    {
        .name = ITEM_NAME("[Charcoal]"),
    #if I_PRICE >= GEN_9
        .price = 3000,
    #elif I_PRICE >= GEN_7
        .price = 1000,
    #else
        .price = 9800,
    #endif
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Fire]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_FIRE,
        .flingPower = 30,
        ITEM_ICON(Charcoal),
    },

    [ITEM_MYSTIC_WATER] =
    {
        .name = ITEM_NAME("[Mystic Water]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Water]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_WATER,
        .flingPower = 30,
        ITEM_ICON(MysticWater),
    },

    [ITEM_MAGNET] =
    {
        .name = ITEM_NAME("[Magnet]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts [Electric]-\n"
            "type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_ELECTRIC,
        .flingPower = 30,
        ITEM_ICON(Magnet),
    },

    [ITEM_MIRACLE_SEED] =
    {
        .name = ITEM_NAME("[Miracle Seed]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Grass]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_GRASS,
        .flingPower = 30,
        ITEM_ICON(MiracleSeed),
    },

    [ITEM_NEVER_MELT_ICE] =
    {
        .name = ITEM_NAME("[Never-Melt Ice]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Ice]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_ICE,
        .flingPower = 30,
        ITEM_ICON(NeverMeltIce),
    },

    [ITEM_BLACK_BELT] =
    {
        .name = ITEM_NAME("[Black Belt]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts [Fighting]-\n"
            "type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_FIGHTING,
        .flingPower = 30,
        .iconPic = gItemIcon_BlackBelt,
        .iconPalette = gItemIconPalette_BlackTypeEnhancingItem,
    },

    [ITEM_POISON_BARB] =
    {
        .name = ITEM_NAME("[Poison Barb]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Poison]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_POISON,
        .flingPower = 70,
        ITEM_ICON(PoisonBarb),
    },

    [ITEM_SOFT_SAND] =
    {
        .name = ITEM_NAME("[Soft Sand]"),
        .pluralName = ITEM_PLURAL_NAME("[Soft Sand]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Ground]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_GROUND,
        .flingPower = 10,
        .iconPic = gItemIcon_Sand,
        .iconPalette = gItemIconPalette_SoftSand,
    },

    [ITEM_SHARP_BEAK] =
    {
        .name = ITEM_NAME("[Sharp Beak]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Flying]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_FLYING,
        .flingPower = 50,
        ITEM_ICON(SharpBeak),
    },

    [ITEM_TWISTED_SPOON] =
    {
        .name = ITEM_NAME("[Twisted Spoon]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts [Psychic]-\n"
            "type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_PSYCHIC,
        .flingPower = 30,
        ITEM_ICON(TwistedSpoon),
    },

    [ITEM_SILVER_POWDER] =
    {
        .name = ITEM_NAME("[Silver Powder]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Bug]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_BUG,
        .flingPower = 10,
        ITEM_ICON(SilverPowder),
    },

    [ITEM_HARD_STONE] =
    {
        .name = ITEM_NAME("[Hard Stone]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Rock]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_ROCK,
        .flingPower = 100,
        ITEM_ICON(HardStone),
    },

    [ITEM_SPELL_TAG] =
    {
        .name = ITEM_NAME("[Spell Tag]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Ghost]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_GHOST,
        .flingPower = 30,
        ITEM_ICON(SpellTag),
    },

    [ITEM_DRAGON_FANG] =
    {
        .name = ITEM_NAME("[Dragon Fang]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Dragon]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_DRAGON,
        .flingPower = 70,
        ITEM_ICON(DragonFang),
    },

    [ITEM_BLACK_GLASSES] =
    {
        .name = ITEM_NAME("[Black Glasses]"),
        .pluralName = ITEM_PLURAL_NAME("[Black Glasses]"),
        .price = TYPE_BOOSTING_PRICE,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Dark]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_DARK,
        .flingPower = 30,
        .iconPic = gItemIcon_BlackGlasses,
        .iconPalette = gItemIconPalette_BlackTypeEnhancingItem,
    },

    [ITEM_METAL_COAT] =
    {
        .name = ITEM_NAME("[Metal Coat]"),
    #if I_PRICE >= GEN_9
        .price = EVO_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 2000,
    #else
        .price = 100,
    #endif
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Steel]-type moves."),
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .secondaryId = TYPE_STEEL,
        .flingPower = 30,
        ITEM_ICON(MetalCoat),
    },

// Choice items

    [ITEM_CHOICE_BAND] =
    {
        .name = ITEM_NAME("[Choice Band]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_CHOICE_BAND,
        .description = COMPOUND_STRING(
            "Boosts [Attack],\n"
            "but permits\n"
            "only one move."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(ChoiceBand),
    },

    [ITEM_CHOICE_SPECS] =
    {
        .name = ITEM_NAME("[Choice Specs]"),
        .pluralName = ITEM_PLURAL_NAME("[Choice Specs]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_CHOICE_SPECS,
        .description = COMPOUND_STRING(
            "Boosts [Sp. Atk],\n"
            "but permits\n"
            "only one move."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(ChoiceSpecs),
    },

    [ITEM_CHOICE_SCARF] =
    {
        .name = ITEM_NAME("[Choice Scarf]"),
        .pluralName = ITEM_PLURAL_NAME("[Choice Scarves]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_CHOICE_SCARF,
        .description = COMPOUND_STRING(
            "Boosts [Speed],\n"
            "but permits\n"
            "only one move."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(ChoiceScarf),
    },

// Status Orbs

    [ITEM_FLAME_ORB] =
    {
        .name = ITEM_NAME("[Flame Orb]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_FLAME_ORB,
        .description = COMPOUND_STRING(
            "A bizarre orb that\n"
            "burns the\n"
            "holder in battle."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(FlameOrb),
    },

    [ITEM_TOXIC_ORB] =
    {
        .name = ITEM_NAME("[Toxic Orb]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_TOXIC_ORB,
        .description = COMPOUND_STRING(
            "A bizarre orb that\n"
            "badly poisons the\n"
            "holder in battle."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(ToxicOrb),
    },

// Weather Rocks

    [ITEM_DAMP_ROCK] =
    {
        .name = ITEM_NAME("[Damp Rock]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_DAMP_ROCK,
        .description = COMPOUND_STRING(
            "Extends rain\n"
            "when the\n"
            "holder summons it."),
        HELD_ITEM_INFO,
        .flingPower = 60,
        ITEM_ICON(DampRock),
    },

    [ITEM_HEAT_ROCK] =
    {
        .name = ITEM_NAME("[Heat Rock]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_HEAT_ROCK,
        .description = COMPOUND_STRING(
            "Extends harsh\n"
            "sunlight when the\n"
            "holder summons it."),
        HELD_ITEM_INFO,
        .flingPower = 60,
        ITEM_ICON(HeatRock),
    },

    [ITEM_SMOOTH_ROCK] =
    {
        .name = ITEM_NAME("[Smooth Rock]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_SMOOTH_ROCK,
        .description = COMPOUND_STRING(
            "Extends a\n"
            "sandstorm when the\n"
            "holder summons it."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(SmoothRock),
    },

    [ITEM_ICY_ROCK] =
    {
        .name = ITEM_NAME("[Icy Rock]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_ICY_ROCK,
    #if B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_HAIL
        .description = COMPOUND_STRING(
            "Extends a\n"
            "hailstorm when the\n"
            "holder summons it."),
    #elif B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_SNOW
        .description = COMPOUND_STRING(
            "Extends a\n"
            "snowstorm when the\n"
            "holder summons it."),
    #else
        .description = COMPOUND_STRING(
            "Extends hail or\n"
            "snow when the\n"
            "holder summons it."),
    #endif
        HELD_ITEM_INFO,
        .flingPower = 40,
        ITEM_ICON(IcyRock),
    },

// Terrain Seeds
#define TERRAIN_SEED_INFO(Type)                           \
    .name = ITEM_NAME(#Type " [Seed]"),                   \
    .price = (I_PRICE >= GEN_9) ? HELD_ITEM_PRICE : 4000, \
    .holdEffect = HOLD_EFFECT_TERRAIN_SEED,               \
    HELD_ITEM_INFO,                                       \
    .flingPower = 10,                                     \
    .iconPic = gItemIcon_TerrainSeed,                     \
    .iconPalette = gItemIconPalette_##Type##Seed

    [ITEM_ELECTRIC_SEED] =
    {
        TERRAIN_SEED_INFO(Electric),
        .holdEffectParam = HOLD_EFFECT_PARAM_ELECTRIC_TERRAIN,
        .description = COMPOUND_STRING(
            "Raises [Defense] on\n"
            "[Electric Terrain],\n"
            "but only once."),
    },

    [ITEM_PSYCHIC_SEED] =
    {
        TERRAIN_SEED_INFO(Psychic),
        .holdEffectParam = HOLD_EFFECT_PARAM_PSYCHIC_TERRAIN,
        .description = COMPOUND_STRING(
            "Raises [Sp. Def] on\n"
            "[Psychic Terrain],\n"
            "but only once."),
    },

    [ITEM_MISTY_SEED] =
    {
        TERRAIN_SEED_INFO(Misty),
        .holdEffectParam = HOLD_EFFECT_PARAM_MISTY_TERRAIN,
        .description = COMPOUND_STRING(
            "Raises [Sp. Def] on\n"
            "[Misty Terrain],\n"
            "but only once."),
    },

    [ITEM_GRASSY_SEED] =
    {
        TERRAIN_SEED_INFO(Grassy),
        .holdEffectParam = HOLD_EFFECT_PARAM_GRASSY_TERRAIN,
        .description = COMPOUND_STRING(
            "Raises [Defense] on\n"
            "[Grassy Terrain],\n"
            "but only once."),
    },

// Type-activated stat modifiers

    [ITEM_ABSORB_BULB] =
    {
        .name = ITEM_NAME("[Absorb Bulb]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_ABSORB_BULB,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "Ups [Sp. Atk] if the\n"
            "holder is hurt by\n"
            "a [Water]-type move."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(AbsorbBulb),
    },

    [ITEM_CELL_BATTERY] =
    {
        .name = ITEM_NAME("[Cell Battery]"),
        .pluralName = ITEM_PLURAL_NAME("[Cell Batteries]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_CELL_BATTERY,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "Ups [Attack] if the\n"
            "holder is hurt by\n"
            "an [Electric] move."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(CellBattery),
    },

    [ITEM_LUMINOUS_MOSS] =
    {
        .name = ITEM_NAME("[Luminous Moss]"),
        .pluralName = ITEM_PLURAL_NAME("[Luminous Moss]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 1000,
    #endif
        .holdEffect = HOLD_EFFECT_LUMINOUS_MOSS,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "Ups [Sp. Def] if the\n"
            "holder is hurt by\n"
            "a [Water]-type move."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(LuminousMoss),
    },

    [ITEM_SNOWBALL] =
    {
        .name = ITEM_NAME("[Snowball]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_SNOWBALL,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "Ups [Attack] if the\n"
            "holder is hurt by\n"
            "an [Ice]-type move."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(Snowball),
    },

// Miscellaneous Held items

    [ITEM_BRIGHT_POWDER] =
    {
        .name = ITEM_NAME("[Bright Powder]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 10,
    #endif
        .holdEffect = HOLD_EFFECT_EVASION_UP,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "casts a glare to\n"
            "reduce accuracy."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(BrightPowder),
    },

    [ITEM_WHITE_HERB] =
    {
        .name = ITEM_NAME("[White Herb]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_WHITE_HERB,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "restores any\n"
            "lowered stat once."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        .iconPic = gItemIcon_InBattleHerb,
        .iconPalette = gItemIconPalette_WhiteHerb,
    },

    [ITEM_EXP_SHARE] =
    {
        .name = ITEM_NAME("[Exp. Share]"),
        .holdEffect = HOLD_EFFECT_EXP_SHARE,
    #if I_EXP_SHARE_ITEM >= GEN_6
        .description = COMPOUND_STRING(
            "This device allows\n"
            "all party members\n"
            "to share in [Exp.]"),
        .price = 0,
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
    #else
        .description = COMPOUND_STRING(
            "A held item that\n"
            "gets [Exp. Points]\n"
            "from battles."),
        .price = (I_PRICE == GEN_1) ? 1 : 3000,
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_HELD_ITEM,
    #endif
        .type = ITEM_USE_FIELD,
        .fieldUseFunc = ItemUseOutOfBattle_ExpShare,
        .flingPower = 30,
        ITEM_ICON(ExpShare),
    },

    [ITEM_QUICK_CLAW] =
    {
        .name = ITEM_NAME("[Quick Claw]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_QUICK_CLAW,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "occasionally allows\n"
            "the first strike."),
        HELD_ITEM_INFO,
        .flingPower = 80,
        ITEM_ICON(QuickClaw),
    },

    [ITEM_SOOTHE_BELL] =
    {
        .name = ITEM_NAME("[Soothe Bell]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_FRIENDSHIP_UP,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "calms spirits and\n"
            "fosters friendship."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(SootheBell),
    },

    [ITEM_MENTAL_HERB] =
    {
        .name = ITEM_NAME("[Mental Herb]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_MENTAL_HERB,
        .description = COMPOUND_STRING(
        #if B_MENTAL_HERB >= GEN_5
            "Snaps [Pokémon] out\n"
            "of move-binding\n"
            "effects once."),
        #else
            "A held item that\n"
            "snaps [Pokémon] out\n"
            "of attraction once."),
        #endif
        HELD_ITEM_INFO,
        .flingPower = 10,
        .iconPic = gItemIcon_InBattleHerb,
        .iconPalette = gItemIconPalette_MentalHerb,
    },

    [ITEM_KINGS_ROCK] =
    {
        .name = ITEM_NAME("[King's Rock]"),
    #if I_PRICE >= GEN_9
        .price = EVO_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 5000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_FLINCH,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "may cause flinching\n"
            "when the foe is hit."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_HELD_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(KingsRock),
    },

    [ITEM_AMULET_COIN] =
    {
        .name = ITEM_NAME("[Amulet Coin]"),
    #if I_PRICE >= GEN_9
        .price = 0,
    #elif I_PRICE >= GEN_7
        .price = 10000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_DOUBLE_PRIZE,
        .description = COMPOUND_STRING(
            "Doubles money in\n"
            "battle if the\n"
            "holder takes part."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(AmuletCoin),
    },

    [ITEM_CLEANSE_TAG] =
    {
        .name = ITEM_NAME("[Cleanse Tag]"),
        .price = (I_PRICE >= GEN_7) ? 5000 : 200,
        .holdEffect = HOLD_EFFECT_REPEL,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "helps repel wild\n"
            "[Pokémon]."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(CleanseTag),
    },

    [ITEM_SMOKE_BALL] =
    {
        .name = ITEM_NAME("[Smoke Ball]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_CAN_ALWAYS_RUN,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "assures fleeing\n"
            "from wild [Pokémon]."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(SmokeBall),
    },

    [ITEM_FOCUS_BAND] =
    {
        .name = ITEM_NAME("[Focus Band]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_FOCUS_BAND,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "occasionally\n"
            "prevents fainting."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(FocusBand),
    },

    [ITEM_LUCKY_EGG] =
    {
        .name = ITEM_NAME("[Lucky Egg]"),
        .price = (I_PRICE >= GEN_7) ? 10000 : 200,
        .holdEffect = HOLD_EFFECT_LUCKY_EGG,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts [Exp. Points]\n"
            "earned in battle."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(LuckyEgg),
    },

    [ITEM_SCOPE_LENS] =
    {
        .name = ITEM_NAME("[Scope Lens]"),
        .pluralName = ITEM_PLURAL_NAME("[Scope Lenses]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_SCOPE_LENS,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "improves the\n"
            "critical-hit rate."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(ScopeLens),
    },

    [ITEM_LEFTOVERS] =
    {
        .name = ITEM_NAME("[Leftovers]"),
        .pluralName = ITEM_PLURAL_NAME("[Leftovers]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_LEFTOVERS,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "gradually restores\n"
            "HP in battle."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(Leftovers),
    },

    [ITEM_SHELL_BELL] =
    {
        .name = ITEM_NAME("[Shell Bell]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_SHELL_BELL,
        .holdEffectParam = 8,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "restores HP upon\n"
            "striking the foe."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        .iconPic = gItemIcon_ShellBell,
        .iconPalette = gItemIconPalette_Shell,
    },

    [ITEM_WIDE_LENS] =
    {
        .name = ITEM_NAME("[Wide Lens]"),
        .pluralName = ITEM_PLURAL_NAME("[Wide Lenses]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_WIDE_LENS,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A magnifying lens\n"
            "that boosts the\n"
            "accuracy of moves."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(WideLens),
    },

    [ITEM_MUSCLE_BAND] =
    {
        .name = ITEM_NAME("[Muscle Band]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_MUSCLE_BAND,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A headband that\n"
            "slightly boosts\n"
            "physical moves."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(MuscleBand),
    },

    [ITEM_WISE_GLASSES] =
    {
        .name = ITEM_NAME("[Wise Glasses]"),
        .pluralName = ITEM_PLURAL_NAME("[Wise Glasses]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_WISE_GLASSES,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "Thick glasses that\n"
            "slightly boost\n"
            "special moves."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(WiseGlasses),
    },

    [ITEM_EXPERT_BELT] =
    {
        .name = ITEM_NAME("[Expert Belt]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_EXPERT_BELT,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A well-worn belt\n"
            "that boosts super\n"
            "effective moves."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(ExpertBelt),
    },

    [ITEM_LIGHT_CLAY] =
    {
        .name = ITEM_NAME("[Light Clay]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_LIGHT_CLAY,
        .description = COMPOUND_STRING(
            "Barrier moves\n"
            "like [Light Screen]\n"
            "last longer."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(LightClay),
    },

    [ITEM_LIFE_ORB] =
    {
        .name = ITEM_NAME("[Life Orb]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_LIFE_ORB,
        .description = COMPOUND_STRING(
            "Boosts moves, but\n"
            "cuts HP when the\n"
            "holder lands hits."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(LifeOrb),
    },

    [ITEM_POWER_HERB] =
    {
        .name = ITEM_NAME("[Power Herb]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_POWER_HERB,
        .description = COMPOUND_STRING(
            "Allows immediate\n"
            "use of a move that\n"
            "requires charging."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(PowerHerb),
    },

    [ITEM_FOCUS_SASH] =
    {
        .name = ITEM_NAME("[Focus Sash]"),
        .pluralName = ITEM_PLURAL_NAME("[Focus Sashes]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_FOCUS_SASH,
        .description = COMPOUND_STRING(
            "If the holder has\n"
            "full HP, it endures\n"
            "one KO with 1 HP."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(FocusSash),
    },

    [ITEM_ZOOM_LENS] =
    {
        .name = ITEM_NAME("[Zoom Lens]"),
        .pluralName = ITEM_PLURAL_NAME("[Zoom Lenses]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_ZOOM_LENS,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "Boosts accuracy if\n"
            "the holder moves\n"
            "after the foe."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(ZoomLens),
    },

    [ITEM_METRONOME] =
    {
        .name = ITEM_NAME("[Metronome]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_METRONOME,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "Boosts the power\n"
            "of a move that is\n"
            "used repeatedly."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(Metronome),
    },

    [ITEM_IRON_BALL] =
    {
        .name = ITEM_NAME("[Iron Ball]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_IRON_BALL,
        .description = COMPOUND_STRING(
            "Cuts [Speed] and\n"
            "makes [Ground] moves\n"
            "hit the holder."),
        HELD_ITEM_INFO,
        .flingPower = 130,
        ITEM_ICON(IronBall),
    },

    [ITEM_LAGGING_TAIL] =
    {
        .name = ITEM_NAME("[Lagging Tail]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_LAGGING_TAIL,
        .description = COMPOUND_STRING(
            "An item that makes\n"
            "the holder move\n"
            "slower than usual."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(LaggingTail),
    },

    [ITEM_DESTINY_KNOT] =
    {
        .name = ITEM_NAME("[Destiny Knot]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_DESTINY_KNOT,
        .description = COMPOUND_STRING(
            "If the holder falls\n"
            "in love, the foe\n"
            "does too."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(DestinyKnot),
    },

    [ITEM_BLACK_SLUDGE] =
    {
        .name = ITEM_NAME("[Black Sludge]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_BLACK_SLUDGE,
        .description = COMPOUND_STRING(
            "Gradually restores\n"
            "[Poison]-types' HP.\n"
            "Damages all others."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(BlackSludge),
    },

    [ITEM_GRIP_CLAW] =
    {
        .name = ITEM_NAME("[Grip Claw]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_GRIP_CLAW,
        .description = COMPOUND_STRING(
            "Multi-turn moves\n"
            "like [Bind] and [Wrap]\n"
            "last longer."),
        HELD_ITEM_INFO,
        .flingPower = 90,
        ITEM_ICON(GripClaw),
    },

    [ITEM_STICKY_BARB] =
    {
        .name = ITEM_NAME("[Sticky Barb]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_STICKY_BARB,
        .description = COMPOUND_STRING(
            "Damages the holder\n"
            "each turn. Latches\n"
            "on from contact."),
        HELD_ITEM_INFO,
        .flingPower = 80,
        ITEM_ICON(StickyBarb),
    },

    [ITEM_SHED_SHELL] =
    {
        .name = ITEM_NAME("[Shed Shell]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 100,
    #endif
        .holdEffect = HOLD_EFFECT_SHED_SHELL,
        .description = COMPOUND_STRING(
            "Enables the holder\n"
            "to switch out\n"
            "without fail."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(ShedShell),
    },

    [ITEM_BIG_ROOT] =
    {
        .name = ITEM_NAME("[Big Root]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_BIG_ROOT,
        .holdEffectParam = 30,
        .description = COMPOUND_STRING(
            "Boosts the amount\n"
            "of HP restored from\n"
            "HP-stealing moves."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(BigRoot),
    },

    [ITEM_RAZOR_CLAW] =
    {
        .name = ITEM_NAME("[Razor Claw]"),
    #if I_PRICE >= GEN_9
        .price = EVO_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 5000,
    #else
        .price = 2100,
    #endif
        .holdEffect = HOLD_EFFECT_SCOPE_LENS,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "improves the\n"
            "critical-hit rate."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_HELD_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        ITEM_ICON(RazorClaw),
    },

    [ITEM_RAZOR_FANG] =
    {
        .name = ITEM_NAME("[Razor Fang]"),
    #if I_PRICE >= GEN_9
        .price = EVO_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 5000,
    #else
        .price = 2100,
    #endif
        .holdEffect = HOLD_EFFECT_FLINCH,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "may cause flinching\n"
            "when the foe is hit."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_HELD_ITEM,
        .type = EVO_HELD_ITEM_TYPE,
        .fieldUseFunc = EVO_HELD_ITEM_FIELD_FUNC,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(RazorFang),
    },

    [ITEM_EVIOLITE] =
    {
        .name = ITEM_NAME("[Eviolite]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_EVIOLITE,
        .holdEffectParam = 50,
        .description = COMPOUND_STRING(
            "Ups the defensive\n"
            "stats of [Pokémon]\n"
            "that can evolve."),
        HELD_ITEM_INFO,
        .flingPower = 40,
        ITEM_ICON(Eviolite),
    },

    [ITEM_FLOAT_STONE] =
    {
        .name = ITEM_NAME("[Float Stone]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_FLOAT_STONE,
        .description = COMPOUND_STRING(
            "A light stone that\n"
            "reduces the weight\n"
            "of the holder."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(FloatStone),
    },

    [ITEM_ROCKY_HELMET] =
    {
        .name = ITEM_NAME("[Rocky Helmet]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_ROCKY_HELMET,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "Damages foes that\n"
            "make contact with\n"
            "the holder."),
        HELD_ITEM_INFO,
        .flingPower = 60,
        ITEM_ICON(RockyHelmet),
    },

    [ITEM_AIR_BALLOON] =
    {
        .name = ITEM_NAME("[Air Balloon]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_AIR_BALLOON,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "Makes the holder\n"
            "float, but bursts\n"
            "if hit by an attack."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(AirBalloon),
    },

    [ITEM_RED_CARD] =
    {
        .name = ITEM_NAME("[Red Card]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_RED_CARD,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "Foes that hit the\n"
            "holder are removed\n"
            "from the battle."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(RedCard),
    },

    [ITEM_RING_TARGET] =
    {
        .name = ITEM_NAME("[Ring Target]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_RING_TARGET,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "Moves that have no\n"
            "effect due to type\n"
            "will hit the holder."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(RingTarget),
    },

    [ITEM_BINDING_BAND] =
    {
        .name = ITEM_NAME("[Binding Band]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_BINDING_BAND,
        .description = COMPOUND_STRING(
            "Boosts the power\n"
            "of the holder's\n"
            "binding moves."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(BindingBand),
    },

    [ITEM_EJECT_BUTTON] =
    {
        .name = ITEM_NAME("[Eject Button]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 200,
    #endif
        .holdEffect = HOLD_EFFECT_EJECT_BUTTON,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "If the holder is\n"
            "hit, it will be\n"
            "switched out."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(EjectButton),
    },

    [ITEM_WEAKNESS_POLICY] =
    {
        .name = ITEM_NAME("[Weakness Policy]"),
        .pluralName = ITEM_PLURAL_NAME("[Weakness Policies]"),
        .price = (I_PRICE >= GEN_9) ? HELD_ITEM_PRICE : 1000,
        .holdEffect = HOLD_EFFECT_WEAKNESS_POLICY,
        .holdEffectParam = 0,
        .description = COMPOUND_STRING(
            "If hit super\n"
            "effectively, ups\n"
            "offenses sharply."),
        HELD_ITEM_INFO,
        .flingPower = 80,
        ITEM_ICON(WeaknessPolicy),
    },

    [ITEM_ASSAULT_VEST] =
    {
        .name = ITEM_NAME("[Assault Vest]"),
        .price = (I_PRICE >= GEN_9) ? 4000 : 1000,
        .holdEffect = HOLD_EFFECT_ASSAULT_VEST,
        .holdEffectParam = 50,
        .description = COMPOUND_STRING(
            "Boosts [Sp. Def], but\n"
            "prevents the use\n"
            "of status moves."),
        HELD_ITEM_INFO,
        .flingPower = 80,
        ITEM_ICON(AssaultVest),
    },

    [ITEM_SAFETY_GOGGLES] =
    {
        .name = ITEM_NAME("[Safety Goggles]"),
        .pluralName = ITEM_PLURAL_NAME("[Safety Goggles]"),
    #if I_PRICE >= GEN_9
        .price = HELD_ITEM_PRICE,
    #elif I_PRICE >= GEN_7
        .price = 4000,
    #else
        .price = 1000,
    #endif
        .holdEffect = HOLD_EFFECT_SAFETY_GOGGLES,
        .description = COMPOUND_STRING(
            "Protects from\n"
            "weather damage,\n"
            "powder and spores."),
        HELD_ITEM_INFO,
        .flingPower = 80,
        ITEM_ICON(SafetyGoggles),
    },

    [ITEM_ADRENALINE_ORB] =
    {
        .name = ITEM_NAME("[Adrenaline Orb]"),
    #if I_PRICE >= GEN_9
        .price = 5000,
    #elif I_PRICE == GEN_8
        .price = 4000,
    #else
        .price = 300,
    #endif
        .holdEffect = HOLD_EFFECT_ADRENALINE_ORB,
        .description = COMPOUND_STRING(
            "This orb raises\n"
            "[Speed] if the holder\n"
            "is intimidated."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(AdrenalineOrb),
    },

    [ITEM_TERRAIN_EXTENDER] =
    {
        .name = ITEM_NAME("[Terrain Extender]"),
        .price = (I_PRICE >= GEN_9) ? HELD_ITEM_PRICE : 4000,
        .holdEffect = HOLD_EFFECT_TERRAIN_EXTENDER,
        .description = COMPOUND_STRING(
            "Extends terrain\n"
            "duration when the\n"
            "holder summons it."),
        HELD_ITEM_INFO,
        .flingPower = 60,
        ITEM_ICON(TerrainExtender),
    },

    [ITEM_PROTECTIVE_PADS] =
    {
        .name = ITEM_NAME("[Protective Pads]"),
        .pluralName = ITEM_PLURAL_NAME("[Protective Pads]"),
        .price = (I_PRICE >= GEN_9) ? HELD_ITEM_PRICE : 4000,
        .holdEffect = HOLD_EFFECT_PROTECTIVE_PADS,
        .description = COMPOUND_STRING(
            "Protects from\n"
            "effects triggered\n"
            "by making contact."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(ProtectivePads),
    },

    [ITEM_THROAT_SPRAY] =
    {
        .name = ITEM_NAME("[Throat Spray]"),
        .price = (I_PRICE >= GEN_9) ? HELD_ITEM_PRICE : 4000,
        .holdEffect = HOLD_EFFECT_THROAT_SPRAY,
        .description = COMPOUND_STRING(
            "Raises [Sp. Atk] if\n"
            "the holder uses a\n"
            "sound-based move."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(ThroatSpray),
    },

    [ITEM_EJECT_PACK] =
    {
        .name = ITEM_NAME("[Eject Pack]"),
        .price = (I_PRICE >= GEN_9) ? HELD_ITEM_PRICE : 4000,
        .holdEffect = HOLD_EFFECT_EJECT_PACK,
        .description = COMPOUND_STRING(
            "If the holder's\n"
            "stats are lowered,\n"
            "it'll be switched."),
        HELD_ITEM_INFO,
        .flingPower = 50,
        ITEM_ICON(EjectPack),
    },

    [ITEM_HEAVY_DUTY_BOOTS] =
    {
        .name = ITEM_NAME("[Heavy-Duty Boots]"),
        .pluralName = ITEM_PLURAL_NAME("[Heavy-Duty Boots]"),
        .price = (I_PRICE >= GEN_9) ? HELD_ITEM_PRICE : 4000,
        .holdEffect = HOLD_EFFECT_HEAVY_DUTY_BOOTS,
        .description = COMPOUND_STRING(
            "Protects from the\n"
            "effects of traps\n"
            "set on the field."),
        HELD_ITEM_INFO,
        .flingPower = 80,
        ITEM_ICON(HeavyDutyBoots),
    },

    [ITEM_BLUNDER_POLICY] =
    {
        .name = ITEM_NAME("[Blunder Policy]"),
        .pluralName = ITEM_PLURAL_NAME("[Blunder Policies]"),
        .price = (I_PRICE >= GEN_9) ? HELD_ITEM_PRICE : 4000,
        .holdEffect = HOLD_EFFECT_BLUNDER_POLICY,
        .description = COMPOUND_STRING(
            "Sharply ups [Speed]\n"
            "if a move misses\n"
            "due to accuracy."),
        HELD_ITEM_INFO,
        .flingPower = 80,
        ITEM_ICON(BlunderPolicy),
    },

    [ITEM_ROOM_SERVICE] =
    {
        .name = ITEM_NAME("[Room Service]"),
        .price = (I_PRICE >= GEN_9) ? HELD_ITEM_PRICE : 4000,
        .holdEffect = HOLD_EFFECT_ROOM_SERVICE,
        .description = COMPOUND_STRING(
            "Lowers the holder's\n"
            "[Speed] when [Trick]\n"
            "[Room] takes effect."),
        HELD_ITEM_INFO,
        .flingPower = 100,
        ITEM_ICON(RoomService),
    },

    [ITEM_UTILITY_UMBRELLA] =
    {
        .name = ITEM_NAME("[Utility Umbrella]"),
        .price = (I_PRICE >= GEN_9) ? HELD_ITEM_PRICE : 4000,
        .holdEffect = HOLD_EFFECT_UTILITY_UMBRELLA,
        .description = COMPOUND_STRING(
            "Protects from the\n"
            "effects of rain\n"
            "and harsh sunlight."),
        HELD_ITEM_INFO,
        .flingPower = 60,
        ITEM_ICON(UtilityUmbrella),
    },

// Berries

    [ITEM_CHERI_BERRY] =
    {
        .name = ITEM_NAME("[Cheri Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Cheri Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CURE_PAR,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "heals paralysis\n"
            "in battle."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_ParalyzeHeal,
        .flingPower = 10,
        ITEM_ICON(CheriBerry),
    },

    [ITEM_CHESTO_BERRY] =
    {
        .name = ITEM_NAME("[Chesto Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Chesto Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CURE_SLP,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "awakens [Pokémon]\n"
            "in battle."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_Awakening,
        .flingPower = 10,
        ITEM_ICON(ChestoBerry),
    },

    [ITEM_PECHA_BERRY] =
    {
        .name = ITEM_NAME("[Pecha Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Pecha Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CURE_PSN,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "heals poisoning\n"
            "in battle."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_Antidote,
        .flingPower = 10,
        ITEM_ICON(PechaBerry),
    },

    [ITEM_RAWST_BERRY] =
    {
        .name = ITEM_NAME("[Rawst Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Rawst Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CURE_BRN,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "heals a burn in\n"
            "battle."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_BurnHeal,
        .flingPower = 10,
        ITEM_ICON(RawstBerry),
    },

    [ITEM_ASPEAR_BERRY] =
    {
        .name = ITEM_NAME("[Aspear Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Aspear Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CURE_FRZ,
        .description = COMPOUND_STRING(
            "A held item that\n"
        #if B_USE_FROSTBITE
            "heals frostbite\n"
        #else
            "defrosts [Pokémon]\n"
        #endif
            "in battle."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_IceHeal,
        .flingPower = 10,
        ITEM_ICON(AspearBerry),
    },

    [ITEM_LEPPA_BERRY] =
    {
        .name = ITEM_NAME("[Leppa Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Leppa Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESTORE_PP,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "restores 10 PP in\n"
            "battle."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU_MOVES,
        .fieldUseFunc = ItemUseOutOfBattle_PPRecovery,
        .battleUsage = EFFECT_ITEM_RESTORE_PP,
        .effect = gItemEffect_LeppaBerry,
        .flingPower = 10,
        ITEM_ICON(LeppaBerry),
    },

    [ITEM_ORAN_BERRY] =
    {
        .name = ITEM_NAME("[Oran Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Oran Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESTORE_HP,
        .holdEffectParam = 10,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "restores 10 HP in\n"
            "battle."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_OranBerry,
        .flingPower = 10,
        ITEM_ICON(OranBerry),
    },

    [ITEM_PERSIM_BERRY] =
    {
        .name = ITEM_NAME("[Persim Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Persim Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CURE_CONFUSION,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "heals confusion\n"
            "in battle."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_PersimBerry,
        .flingPower = 10,
        ITEM_ICON(PersimBerry),
    },

    [ITEM_LUM_BERRY] =
    {
        .name = ITEM_NAME("[Lum Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Lum Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CURE_STATUS,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "heals any status\n"
            "problem in battle."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_FullHeal,
        .flingPower = 10,
        ITEM_ICON(LumBerry),
    },

    [ITEM_SITRUS_BERRY] =
    {
        .name = ITEM_NAME("[Sitrus Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Sitrus Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
    #if I_SITRUS_BERRY_HEAL >= GEN_4
        .holdEffect = HOLD_EFFECT_RESTORE_PCT_HP,
        .holdEffectParam = 25,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "restores a little\n"
            "HP in battle."),
    #else
        .holdEffect = HOLD_EFFECT_RESTORE_HP,
        .holdEffectParam = 30,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "restores 30 HP in\n"
            "battle."),
    #endif
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_SitrusBerry,
        .flingPower = 10,
        ITEM_ICON(SitrusBerry),
    },

    [ITEM_FIGY_BERRY] =
    {
        .name = ITEM_NAME("[Figy Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Figy Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CONFUSE_FLAVOR,
        .secondaryId = FLAVOR_SPICY,
        .holdEffectParam = CONFUSE_BERRY_HEAL_FRACTION,
        .description = COMPOUND_STRING(
            "Restores HP, but\n"
            "confuses if the\n"
            "flavor is hated."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(FigyBerry),
    },

    [ITEM_WIKI_BERRY] =
    {
        .name = ITEM_NAME("[Wiki Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Wiki Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CONFUSE_FLAVOR,
        .secondaryId = FLAVOR_DRY,
        .holdEffectParam = CONFUSE_BERRY_HEAL_FRACTION,
        .description = COMPOUND_STRING(
            "Restores HP, but\n"
            "confuses if the\n"
            "flavor is hated."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(WikiBerry),
    },

    [ITEM_MAGO_BERRY] =
    {
        .name = ITEM_NAME("[Mago Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Mago Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CONFUSE_FLAVOR,
        .secondaryId = FLAVOR_SWEET,
        .holdEffectParam = CONFUSE_BERRY_HEAL_FRACTION,
        .description = COMPOUND_STRING(
            "Restores HP, but\n"
            "confuses if the\n"
            "flavor is hated."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(MagoBerry),
    },

    [ITEM_AGUAV_BERRY] =
    {
        .name = ITEM_NAME("[Aguav Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Aguav Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CONFUSE_FLAVOR,
        .secondaryId = FLAVOR_BITTER,
        .holdEffectParam = CONFUSE_BERRY_HEAL_FRACTION,
        .description = COMPOUND_STRING(
            "Restores HP, but\n"
            "confuses if the\n"
            "flavor is hated."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(AguavBerry),
    },

    [ITEM_IAPAPA_BERRY] =
    {
        .name = ITEM_NAME("[Iapapa Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Iapapa Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CONFUSE_FLAVOR,
        .secondaryId = FLAVOR_SOUR,
        .holdEffectParam = CONFUSE_BERRY_HEAL_FRACTION,
        .description = COMPOUND_STRING(
            "Restores HP, but\n"
            "confuses if the\n"
            "flavor is hated."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(IapapaBerry),
    },

    [ITEM_RAZZ_BERRY] =
    {
        .name = ITEM_NAME("[Razz Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Razz Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Razz]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(RazzBerry),
    },

    [ITEM_BLUK_BERRY] =
    {
        .name = ITEM_NAME("[Bluk Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Bluk Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Bluk]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(BlukBerry),
    },

    [ITEM_NANAB_BERRY] =
    {
        .name = ITEM_NAME("[Nanab Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Nanab Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Nanab]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(NanabBerry),
    },

    [ITEM_WEPEAR_BERRY] =
    {
        .name = ITEM_NAME("[Wepear Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Wepear Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Wepear]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(WepearBerry),
    },

    [ITEM_PINAP_BERRY] =
    {
        .name = ITEM_NAME("[Pinap Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Pinap Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Pinap]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(PinapBerry),
    },

    [ITEM_POMEG_BERRY] =
    {
        .name = ITEM_NAME("[Pomeg Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Pomeg Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "Makes a [Pokémon]\n"
            "friendly but lowers\n"
            "base HP."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_ReduceEV,
        .effect = gItemEffect_PomegBerry,
        .flingPower = 10,
        ITEM_ICON(PomegBerry),
    },

    [ITEM_KELPSY_BERRY] =
    {
        .name = ITEM_NAME("[Kelpsy Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Kelpsy Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "Makes a [Pokémon]\n"
            "friendly but lowers\n"
            "base [Attack]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_ReduceEV,
        .effect = gItemEffect_KelpsyBerry,
        .flingPower = 10,
        ITEM_ICON(KelpsyBerry),
    },

    [ITEM_QUALOT_BERRY] =
    {
        .name = ITEM_NAME("[Qualot Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Qualot Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "Makes a [Pokémon]\n"
            "friendly but lowers\n"
            "base [Defense]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_ReduceEV,
        .effect = gItemEffect_QualotBerry,
        .flingPower = 10,
        ITEM_ICON(QualotBerry),
    },

    [ITEM_HONDEW_BERRY] =
    {
        .name = ITEM_NAME("[Hondew Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Hondew Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "Makes a [Pokémon]\n"
            "friendly but lowers\n"
            "base [Sp. Atk]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_ReduceEV,
        .effect = gItemEffect_HondewBerry,
        .flingPower = 10,
        ITEM_ICON(HondewBerry),
    },

    [ITEM_GREPA_BERRY] =
    {
        .name = ITEM_NAME("[Grepa Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Grepa Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "Makes a [Pokémon]\n"
            "friendly but lowers\n"
            "base [Sp. Def]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_ReduceEV,
        .effect = gItemEffect_GrepaBerry,
        .flingPower = 10,
        ITEM_ICON(GrepaBerry),
    },

    [ITEM_TAMATO_BERRY] =
    {
        .name = ITEM_NAME("[Tamato Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Tamato Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "Makes a [Pokémon]\n"
            "friendly but lowers\n"
            "base [Speed]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_ReduceEV,
        .effect = gItemEffect_TamatoBerry,
        .flingPower = 10,
        ITEM_ICON(TamatoBerry),
    },

    [ITEM_CORNN_BERRY] =
    {
        .name = ITEM_NAME("[Cornn Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Cornn Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Cornn]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(CornnBerry),
    },

    [ITEM_MAGOST_BERRY] =
    {
        .name = ITEM_NAME("[Magost Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Magost Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Magost]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(MagostBerry),
    },

    [ITEM_RABUTA_BERRY] =
    {
        .name = ITEM_NAME("[Rabuta Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Rabuta Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Rabuta]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(RabutaBerry),
    },

    [ITEM_NOMEL_BERRY] =
    {
        .name = ITEM_NAME("[Nomel Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Nomel Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Nomel]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(NomelBerry),
    },

    [ITEM_SPELON_BERRY] =
    {
        .name = ITEM_NAME("[Spelon Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Spelon Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Spelon]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(SpelonBerry),
    },

    [ITEM_PAMTRE_BERRY] =
    {
        .name = ITEM_NAME("[Pamtre Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Pamtre Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Pamtre]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(PamtreBerry),
    },

    [ITEM_WATMEL_BERRY] =
    {
        .name = ITEM_NAME("[Watmel Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Watmel Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Watmel]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(WatmelBerry),
    },

    [ITEM_DURIN_BERRY] =
    {
        .name = ITEM_NAME("[Durin Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Durin Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Durin]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(DurinBerry),
    },

    [ITEM_BELUE_BERRY] =
    {
        .name = ITEM_NAME("[Belue Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Belue Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow [Belue]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(BelueBerry),
    },

    [ITEM_CHILAN_BERRY] =
    {
        .name = ITEM_NAME("[Chilan Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Chilan Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_NORMAL,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "weakens one\n"
            "[Normal]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(ChilanBerry),
    },

    [ITEM_OCCA_BERRY] =
    {
        .name = ITEM_NAME("[Occa Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Occa Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_FIRE,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Fire]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(OccaBerry),
    },

    [ITEM_PASSHO_BERRY] =
    {
        .name = ITEM_NAME("[Passho Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Passho Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_WATER,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Water]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(PasshoBerry),
    },

    [ITEM_WACAN_BERRY] =
    {
        .name = ITEM_NAME("[Wacan Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Wacan Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_ELECTRIC,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Electric] move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(WacanBerry),
    },

    [ITEM_RINDO_BERRY] =
    {
        .name = ITEM_NAME("[Rindo Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Rindo Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_GRASS,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Grass]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(RindoBerry),
    },

    [ITEM_YACHE_BERRY] =
    {
        .name = ITEM_NAME("[Yache Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Yache Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_ICE,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Ice]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(YacheBerry),
    },

    [ITEM_CHOPLE_BERRY] =
    {
        .name = ITEM_NAME("[Chople Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Chople Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_FIGHTING,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Fighting] move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(ChopleBerry),
    },

    [ITEM_KEBIA_BERRY] =
    {
        .name = ITEM_NAME("[Kebia Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Kebia Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_POISON,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Poison]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(KebiaBerry),
    },

    [ITEM_SHUCA_BERRY] =
    {
        .name = ITEM_NAME("[Shuca Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Shuca Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_GROUND,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Ground]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(ShucaBerry),
    },

    [ITEM_COBA_BERRY] =
    {
        .name = ITEM_NAME("[Coba Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Coba Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_FLYING,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Flying]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(CobaBerry),
    },

    [ITEM_PAYAPA_BERRY] =
    {
        .name = ITEM_NAME("[Payapa Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Payapa Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_PSYCHIC,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Psychic]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(PayapaBerry),
    },

    [ITEM_TANGA_BERRY] =
    {
        .name = ITEM_NAME("[Tanga Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Tanga Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_BUG,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Bug]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(TangaBerry),
    },

    [ITEM_CHARTI_BERRY] =
    {
        .name = ITEM_NAME("[Charti Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Charti Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_ROCK,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Rock]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(ChartiBerry),
    },

    [ITEM_KASIB_BERRY] =
    {
        .name = ITEM_NAME("[Kasib Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Kasib Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_GHOST,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Ghost]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(KasibBerry),
    },

    [ITEM_HABAN_BERRY] =
    {
        .name = ITEM_NAME("[Haban Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Haban Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_DRAGON,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Dragon]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(HabanBerry),
    },

    [ITEM_COLBUR_BERRY] =
    {
        .name = ITEM_NAME("[Colbur Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Colbur Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_DARK,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Dark]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(ColburBerry),
    },

    [ITEM_BABIRI_BERRY] =
    {
        .name = ITEM_NAME("[Babiri Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Babiri Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_STEEL,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Steel]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(BabiriBerry),
    },

    [ITEM_ROSELI_BERRY] =
    {
        .name = ITEM_NAME("[Roseli Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Roseli Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RESIST_BERRY,
        .holdEffectParam = TYPE_FAIRY,
        .description = COMPOUND_STRING(
            "Weakens one\n"
            "supereffective\n"
            "[Fairy]-type move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(RoseliBerry),
    },

    [ITEM_LIECHI_BERRY] =
    {
        .name = ITEM_NAME("[Liechi Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Liechi Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_ATTACK_UP,
        .holdEffectParam = 4,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Attack] in\n"
            "a pinch."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(LiechiBerry),
    },

    [ITEM_GANLON_BERRY] =
    {
        .name = ITEM_NAME("[Ganlon Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Ganlon Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_DEFENSE_UP,
        .holdEffectParam = 4,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Defense] in\n"
            "a pinch."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(GanlonBerry),
    },

    [ITEM_SALAC_BERRY] =
    {
        .name = ITEM_NAME("[Salac Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Salac Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_SPEED_UP,
        .holdEffectParam = 4,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Speed] in\n"
            "a pinch."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(SalacBerry),
    },

    [ITEM_PETAYA_BERRY] =
    {
        .name = ITEM_NAME("[Petaya Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Petaya Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_SP_ATTACK_UP,
        .holdEffectParam = 4,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Sp. Atk] in\n"
            "a pinch."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(PetayaBerry),
    },

    [ITEM_APICOT_BERRY] =
    {
        .name = ITEM_NAME("[Apicot Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Apicot Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_SP_DEFENSE_UP,
        .holdEffectParam = 4,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises [Sp. Def] in\n"
            "a pinch."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(ApicotBerry),
    },

    [ITEM_LANSAT_BERRY] =
    {
        .name = ITEM_NAME("[Lansat Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Lansat Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CRITICAL_UP,
        .holdEffectParam = 4,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "ups the critical-\n"
            "hit rate in a pinch."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(LansatBerry),
    },

    [ITEM_STARF_BERRY] =
    {
        .name = ITEM_NAME("[Starf Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Starf Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_RANDOM_STAT_UP,
        .holdEffectParam = 4,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "sharply raises a\n"
            "stat in a pinch."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(StarfBerry),
    },

    [ITEM_ENIGMA_BERRY] =
    {
        .name = ITEM_NAME("[Enigma Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Enigma Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_ENIGMA_BERRY,
        .description = COMPOUND_STRING(
            "Restores HP when\n"
            "hit by a super\n"
            "effective move."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(EnigmaBerry),
    },

    [ITEM_MICLE_BERRY] =
    {
        .name = ITEM_NAME("[Micle Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Micle Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_MICLE_BERRY,
        .holdEffectParam = 4,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "boosts accuracy in\n"
            "a pinch."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(MicleBerry),
    },

    [ITEM_CUSTAP_BERRY] =
    {
        .name = ITEM_NAME("[Custap Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Custap Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_CUSTAP_BERRY,
        .holdEffectParam = 4,
        .description = COMPOUND_STRING(
            "The holder gets\n"
            "to move first just\n"
            "once in a pinch."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(CustapBerry),
    },

    [ITEM_JABOCA_BERRY] =
    {
        .name = ITEM_NAME("[Jaboca Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Jaboca Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_JABOCA_BERRY,
        .description = COMPOUND_STRING(
            "If hit by a physical\n"
            "move, the foe will\n"
            "also take damage."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(JabocaBerry),
    },

    [ITEM_ROWAP_BERRY] =
    {
        .name = ITEM_NAME("[Rowap Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Rowap Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_ROWAP_BERRY,
        .description = COMPOUND_STRING(
            "If hit by a special\n"
            "move, the foe will\n"
            "also take damage."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(RowapBerry),
    },

    [ITEM_KEE_BERRY] =
    {
        .name = ITEM_NAME("[Kee Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Kee Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_KEE_BERRY,
        .description = COMPOUND_STRING(
            "If hit by a physical\n"
            "move, it raises the\n"
            "holder's [Defense]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(KeeBerry),
    },

    [ITEM_MARANGA_BERRY] =
    {
        .name = ITEM_NAME("[Maranga Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Maranga Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .holdEffect = HOLD_EFFECT_MARANGA_BERRY,
        .description = COMPOUND_STRING(
            "If hit by a special\n"
            "move, it raises the\n"
            "holder's [Sp. Def]."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 10,
        ITEM_ICON(MarangaBerry),
    },

    [ITEM_ENIGMA_BERRY_E_READER] =
    {
        .name = ITEM_NAME("[Enigma Berry]"),
        .pluralName = ITEM_PLURAL_NAME("[Enigma Berries]"),
        .price = (I_BERRY_PRICE >= GEN_8) ? 80 : 20,
        .description = COMPOUND_STRING(
            "{POKEBLOCK} ingredient.\n"
            "Plant in loamy soil\n"
            "to grow a mystery."),
        .pocket = POCKET_BERRIES,
        .type = ITEM_USE_BAG_MENU, // Type handled by ItemUseOutOfBattle_EnigmaBerry
        .fieldUseFunc = ItemUseOutOfBattle_EnigmaBerry,
        .battleUsage = EFFECT_ITEM_ENIGMA_BERRY_EREADER,
        .flingPower = 10,
        ITEM_ICON(EnigmaBerry),
    },

// TMs. They don't have a set flingPower, as that's handled by GetFlingPowerFromItemId.
#define TM_INFO(Number)            \
    .name = ITEM_NAME("TM"Number), \
    .price = 1000,                 \
    .importance = I_REUSABLE_TMS,  \
    .pocket = POCKET_TM_HM,        \
    .type = ITEM_USE_PARTY_MENU,   \
    .fieldUseFunc = ItemUseOutOfBattle_TMHM

    [ITEM_TM_FOCUS_PUNCH] =
    {
        TM_INFO("001"),
        .description = COMPOUND_STRING(
            "Powerful, but fails\n"
            "if the user is\n"
            "hit by the foe."),
    },

    [ITEM_TM_DRAGON_CLAW] =
    {
        TM_INFO("002"),
        .description = COMPOUND_STRING(
            "Hooks and slashes\n"
            "the foe with long,\n"
            "sharp claws."),
    },

    [ITEM_TM_WATER_PULSE] =
    {
        TM_INFO("003"),
        .description = COMPOUND_STRING(
            "Generates an\n"
            "ultrasonic wave\n"
            "that may confuse."),
    },

    [ITEM_TM_CALM_MIND] =
    {
        TM_INFO("004"),
        .description = COMPOUND_STRING(
            "Raises [Sp. Atk] and\n"
            "[Sp. Def] by focusing\n"
            "the mind."),
    },

    [ITEM_TM_ROAR] =
    {
        TM_INFO("005"),
        .description = COMPOUND_STRING(
            "A roar that makes\n"
            "the foe switch or\n"
            "ends the battle."),
    },

    [ITEM_TM_TOXIC] =
    {
        TM_INFO("006"),
        .description = COMPOUND_STRING(
            "Poisons the foe\n"
            "with a toxin that\n"
            "gradually worsens."),
    },

    [ITEM_TM_SNOWSCAPE] =
    {
        TM_INFO("007"),
        .description = COMPOUND_STRING(
        #if B_PREFERRED_ICE_WEATHER == B_ICE_WEATHER_SNOW
            "Boosts the\n"
            "[Defense] of [Ice]-\n"
            "types for 5 turns."),
        #else
            "Damages all\n"
            "types except [Ice]\n"
            "for 5 turns."),
        #endif
    },

    [ITEM_TM_BULK_UP] =
    {
        TM_INFO("008"),
        .description = COMPOUND_STRING(
            "Bulks up the body\n"
            "to raise both\n"
            "[Attack] & [Defense]."),
    },

    [ITEM_TM_BULLET_SEED] =
    {
        TM_INFO("009"),
        .description = COMPOUND_STRING(
            "Shoots 2 to 5 seeds\n"
            "in a row to strike\n"
            "the foe."),
    },

    [ITEM_TM_HIDDEN_POWER] =
    {
        TM_INFO("010"),
        .description = COMPOUND_STRING(
            "The type\n"
            "varies among\n"
            "different [Pokémon]."),
    },

    [ITEM_TM_SUNNY_DAY] =
    {
        TM_INFO("011"),
        .description = COMPOUND_STRING(
            "Boosts the power\n"
            "of [Fire]-type moves\n"
            "for 5 turns."),
    },

    [ITEM_TM_TAUNT] =
    {
        TM_INFO("012"),
        .description = COMPOUND_STRING(
            "The foe can only\n"
            "use attack moves\n"
        #if B_TAUNT_TURNS >= GEN_5
            "for 3 turns."),
        #elif B_TAUNT_TURNS == GEN_4
            "for 2 to 4 turns."),
        #else
            "for 2 turns."),
        #endif
    },

    [ITEM_TM_ICE_BEAM] =
    {
        TM_INFO("013"),
        .description = COMPOUND_STRING(
            "Fires an icy cold\n"
            "beam that may\n"
        #if B_USE_FROSTBITE
            "cause frostbite."),
        #else
            "freeze the foe."),
        #endif
    },

    [ITEM_TM_BLIZZARD] =
    {
        TM_INFO("014"),
        .description = COMPOUND_STRING(
        #if B_USE_FROSTBITE
            "A snow-and-wind\n"
            "attack that may\n"
            "cause frostbite."),
        #else
            "A brutal snow-and-\n"
            "wind attack that\n"
            "may freeze the foe."),
        #endif
    },

    [ITEM_TM_HYPER_BEAM] =
    {
        TM_INFO("015"),
        .description = COMPOUND_STRING(
        #if B_SKIP_RECHARGE != GEN_1
            "Powerful, but needs\n"
            "recharging the\n"
            "next turn."),
        #else
            "Needs recharging if\n"
            "it doesn't knock\n"
            "out the target."),
        #endif
    },

    [ITEM_TM_LIGHT_SCREEN] =
    {
        TM_INFO("016"),
        .description = COMPOUND_STRING(
            "Creates a wall of\n"
            "light that reduces\n"
            "special damage."),
    },

    [ITEM_TM_PROTECT] =
    {
        TM_INFO("017"),
        .description = COMPOUND_STRING(
            "Negates all damage,\n"
            "but may fail if used\n"
            "in succession."),
    },

    [ITEM_TM_RAIN_DANCE] =
    {
        TM_INFO("018"),
        .description = COMPOUND_STRING(
            "Boosts the power\n"
            "of [Water]-type\n"
            "moves for 5 turns."),
    },

    [ITEM_TM_GIGA_DRAIN] =
    {
        TM_INFO("019"),
        .description = COMPOUND_STRING(
            "Recovers half the\n"
            "HP of the damage \n"
            "this move inflicts."),
    },

    [ITEM_TM_SAFEGUARD] =
    {
        TM_INFO("020"),
        .description = COMPOUND_STRING(
            "Guards allies from\n"
            "status problems\n"
            "for 5 turns."),
    },

    [ITEM_TM_FRUSTRATION] =
    {
        TM_INFO("021"),
        .description = COMPOUND_STRING(
            "The less the user\n"
            "likes you, the more\n"
            "powerful this move."),
    },

    [ITEM_TM_SOLAR_BEAM] =
    {
        TM_INFO("022"),
        .description = COMPOUND_STRING(
            "Absorbs sunlight in\n"
            "the 1st turn, then\n"
            "attacks next turn."),
    },

    [ITEM_TM_IRON_TAIL] =
    {
        TM_INFO("023"),
        .description = COMPOUND_STRING(
            "Slams the foe with\n"
            "a hard tail. It may\n"
            "lower [Defense]."),
    },

    [ITEM_TM_THUNDERBOLT] =
    {
        TM_INFO("024"),
        .description = COMPOUND_STRING(
            "A powerful electric\n"
            "attack that may\n"
            "cause paralysis."),
    },

    [ITEM_TM_THUNDER] =
    {
        TM_INFO("025"),
        .description = COMPOUND_STRING(
            "Strikes the foe\n"
            "with a thunderbolt.\n"
            "It may paralyze."),
    },

    [ITEM_TM_EARTHQUAKE] =
    {
        TM_INFO("026"),
        .description = COMPOUND_STRING(
            "Causes a quake\n"
            "that hits all\n"
            "other [Pokémon]."),
    },

    [ITEM_TM_RETURN] =
    {
        TM_INFO("027"),
        .description = COMPOUND_STRING(
            "The more the user\n"
            "likes you, the more\n"
            "powerful this move."),
    },

    [ITEM_TM_DIG] =
    {
        TM_INFO("028"),
        .description = COMPOUND_STRING(
            "Digs underground\n"
            "the 1st turn, then\n"
            "strikes next turn."),
    },

    [ITEM_TM_PSYCHIC] =
    {
        TM_INFO("029"),
        .description = COMPOUND_STRING(
            "A powerful psychic\n"
            "attack that may\n"
            "lower [Sp. Def]."),
    },

    [ITEM_TM_SHADOW_BALL] =
    {
        TM_INFO("030"),
        .description = COMPOUND_STRING(
            "Hurls a dark lump\n"
            "at the foe. It may\n"
            "lower [Sp. Def]."),
    },

    [ITEM_TM_BRICK_BREAK] =
    {
        TM_INFO("031"),
        .description = COMPOUND_STRING(
            "Destroys barriers\n"
            "like [Light Screen]\n"
            "and causes damage."),
    },

    [ITEM_TM_DOUBLE_TEAM] =
    {
        TM_INFO("032"),
        .description = COMPOUND_STRING(
            "Creates illusory\n"
            "copies to raise\n"
            "evasiveness."),
    },

    [ITEM_TM_REFLECT] =
    {
        TM_INFO("033"),
        .description = COMPOUND_STRING(
            "Creates a wall of\n"
            "light that weakens\n"
            "physical attacks."),
    },

    [ITEM_TM_SHOCK_WAVE] =
    {
        TM_INFO("034"),
        .description = COMPOUND_STRING(
            "Zaps the foe with a\n"
            "jolt of electricity\n"
            "that never misses."),
    },

    [ITEM_TM_FLAMETHROWER] =
    {
        TM_INFO("035"),
        .description = COMPOUND_STRING(
            "Looses a stream of\n"
            "fire that may burn\n"
            "the foe."),
    },

    [ITEM_TM_SLUDGE_BOMB] =
    {
        TM_INFO("036"),
        .description = COMPOUND_STRING(
            "Hurls sludge at the\n"
            "foe. It may poison\n"
            "the foe."),
    },

    [ITEM_TM_SANDSTORM] =
    {
        TM_INFO("037"),
        .description = COMPOUND_STRING(
            "Causes a sandstorm\n"
            "that hits\n"
            "over 5 turns."),
    },

    [ITEM_TM_FIRE_BLAST] =
    {
        TM_INFO("038"),
        .description = COMPOUND_STRING(
            "A powerful fire\n"
            "attack that may\n"
            "burn the foe."),
    },

    [ITEM_TM_ROCK_TOMB] =
    {
        TM_INFO("039"),
        .description = COMPOUND_STRING(
            "Stops the foe from\n"
            "moving with rocks.\n"
            "May lower [Speed]."),
    },

    [ITEM_TM_AERIAL_ACE] =
    {
        TM_INFO("040"),
        .description = COMPOUND_STRING(
            "An extremely fast\n"
            "attack that can't\n"
            "be avoided."),
    },

    [ITEM_TM_TORMENT] =
    {
        TM_INFO("041"),
        .description = COMPOUND_STRING(
            "Prevents the foe\n"
            "from using the same\n"
            "move in a row."),
    },

    [ITEM_TM_FACADE] =
    {
        TM_INFO("042"),
        .description = COMPOUND_STRING(
            "Boosts power when\n"
            "poisoned, burned,\n"
            "or paralyzed."),
    },

    [ITEM_TM_SECRET_POWER] =
    {
        TM_INFO("043"),
        .description = COMPOUND_STRING(
            "Adds an effect to\n"
            "attack depending\n"
            "on the location."),
    },

    [ITEM_TM_REST] =
    {
        TM_INFO("044"),
        .description = COMPOUND_STRING(
            "The user sleeps for\n"
            "2 turns to restore\n"
            "health and status."),
    },

    [ITEM_TM_ATTRACT] =
    {
        TM_INFO("045"),
        .description = COMPOUND_STRING(
            "Makes it tough for\n"
            "the opposite\n"
            "gender to attack."),
    },

    [ITEM_TM_THIEF] =
    {
        TM_INFO("046"),
        .description = COMPOUND_STRING(
            "While attacking,\n"
            "it steals the\n"
            "foe's held item."),
    },

    [ITEM_TM_STEEL_WING] =
    {
        TM_INFO("047"),
        .description = COMPOUND_STRING(
            "Slams into the\n"
            "foe. This may\n"
            "raise [Defense]."),
    },

    [ITEM_TM_SKILL_SWAP] =
    {
        TM_INFO("048"),
        .description = COMPOUND_STRING(
            "Switches [Abilities]\n"
            "with the foe on the\n"
            "turn this is used."),
    },

    [ITEM_TM_SNATCH] =
    {
        TM_INFO("049"),
        .description = COMPOUND_STRING(
            "Steals the next\n"
            "healing or stat-\n"
            "changing move."),
    },

    [ITEM_TM_OVERHEAT] =
    {
        TM_INFO("050"),
        .description = COMPOUND_STRING(
            "Enables full-power\n"
            "attack, but harshly\n"
            "lowers [Sp. Atk]."),
    },

    [ITEM_TM_CUT] =
    {
        TM_INFO("051"),
        .description = COMPOUND_STRING(
            "Attacks the foe\n"
            "with sharp blades\n"
            "or claws."),
    },

    [ITEM_TM_FLY] =
    {
        TM_INFO("052"),
        .description = COMPOUND_STRING(
            "Flies up on the\n"
            "first turn, then\n"
            "attacks next turn."),
    },

    [ITEM_TM_SURF] =
    {
        TM_INFO("053"),
        .description = COMPOUND_STRING(
            "Creates a huge\n"
            "wave, then crashes\n"
            "it down on foes."),
    },

    [ITEM_TM_STRENGTH] =
    {
        TM_INFO("054"),
        .description = COMPOUND_STRING(
            "Builds enormous\n"
            "power, then slams\n"
            "the foe."),
    },

    [ITEM_TM_FLASH] =
    {
        TM_INFO("055"),
        .description = COMPOUND_STRING(
            "Looses a powerful\n"
            "blast of light that\n"
            "lowers accuracy."),
    },

    [ITEM_TM_ROCK_SMASH] =
    {
        TM_INFO("056"),
        .description = COMPOUND_STRING(
            "A rock-crushingly\n"
            "tough attack that\n"
            "may lower [Defense]."),
    },

    [ITEM_TM_WATERFALL] =
    {
        TM_INFO("057"),
        .description = COMPOUND_STRING(
        #if B_UPDATED_MOVE_DATA >= GEN_4
            "Attacks with power\n"
            "to climb waterfalls.\n"
            "May flinch."),
        #else
            "Attacks the foe\n"
            "with enough power\n"
            "to climb waterfalls."),
        #endif
    },

    [ITEM_TM_DIVE] =
    {
        TM_INFO("058"),
        .description = COMPOUND_STRING(
            "Dives underwater\n"
            "the 1st turn, then\n"
            "attacks next turn."),
    },

#define EXTRA_TM_INFO(Number)               \
    [ITEM_TM##Number] =                     \
    {                                       \
        TM_INFO(#Number),                   \
        .description = COMPOUND_STRING(""), \
    }

    EXTRA_TM_INFO(059),
    EXTRA_TM_INFO(060),
    EXTRA_TM_INFO(061),
    EXTRA_TM_INFO(062),
    EXTRA_TM_INFO(063),
    EXTRA_TM_INFO(064),
    EXTRA_TM_INFO(065),
    EXTRA_TM_INFO(066),
    EXTRA_TM_INFO(067),
    EXTRA_TM_INFO(068),
    EXTRA_TM_INFO(069),
    EXTRA_TM_INFO(070),
    EXTRA_TM_INFO(071),
    EXTRA_TM_INFO(072),
    EXTRA_TM_INFO(073),
    EXTRA_TM_INFO(074),
    EXTRA_TM_INFO(075),
    EXTRA_TM_INFO(076),
    EXTRA_TM_INFO(077),
    EXTRA_TM_INFO(078),
    EXTRA_TM_INFO(079),
    EXTRA_TM_INFO(080),
    EXTRA_TM_INFO(081),
    EXTRA_TM_INFO(082),
    EXTRA_TM_INFO(083),
    EXTRA_TM_INFO(084),
    EXTRA_TM_INFO(085),
    EXTRA_TM_INFO(086),
    EXTRA_TM_INFO(087),
    EXTRA_TM_INFO(088),
    EXTRA_TM_INFO(089),
    EXTRA_TM_INFO(090),
    EXTRA_TM_INFO(091),
    EXTRA_TM_INFO(092),
    EXTRA_TM_INFO(093),
    EXTRA_TM_INFO(094),
    EXTRA_TM_INFO(095),
    EXTRA_TM_INFO(096),
    EXTRA_TM_INFO(097),
    EXTRA_TM_INFO(098),
    EXTRA_TM_INFO(099),
    EXTRA_TM_INFO(100),
    EXTRA_TM_INFO(101),
    EXTRA_TM_INFO(102),
    EXTRA_TM_INFO(103),
    EXTRA_TM_INFO(104),
    EXTRA_TM_INFO(105),
    EXTRA_TM_INFO(106),
    EXTRA_TM_INFO(107),
    EXTRA_TM_INFO(108),
    EXTRA_TM_INFO(109),
    EXTRA_TM_INFO(110),
    EXTRA_TM_INFO(111),
    EXTRA_TM_INFO(112),
    EXTRA_TM_INFO(113),
    EXTRA_TM_INFO(114),
    EXTRA_TM_INFO(115),
    EXTRA_TM_INFO(116),
    EXTRA_TM_INFO(117),
    EXTRA_TM_INFO(118),
    EXTRA_TM_INFO(119),
    EXTRA_TM_INFO(120),
    EXTRA_TM_INFO(121),
    EXTRA_TM_INFO(122),
    EXTRA_TM_INFO(123),
    EXTRA_TM_INFO(124),
    EXTRA_TM_INFO(125),
    EXTRA_TM_INFO(126),
    EXTRA_TM_INFO(127),
    EXTRA_TM_INFO(128),
    EXTRA_TM_INFO(129),
    EXTRA_TM_INFO(130),
    EXTRA_TM_INFO(131),
    EXTRA_TM_INFO(132),
    EXTRA_TM_INFO(133),
    EXTRA_TM_INFO(134),
    EXTRA_TM_INFO(135),
    EXTRA_TM_INFO(136),
    EXTRA_TM_INFO(137),
    EXTRA_TM_INFO(138),
    EXTRA_TM_INFO(139),
    EXTRA_TM_INFO(140),
    EXTRA_TM_INFO(141),
    EXTRA_TM_INFO(142),
    EXTRA_TM_INFO(143),
    EXTRA_TM_INFO(144),
    EXTRA_TM_INFO(145),
    EXTRA_TM_INFO(146),
    EXTRA_TM_INFO(147),
    EXTRA_TM_INFO(148),
    EXTRA_TM_INFO(149),
    EXTRA_TM_INFO(150),
    EXTRA_TM_INFO(151),
    EXTRA_TM_INFO(152),
    EXTRA_TM_INFO(153),
    EXTRA_TM_INFO(154),
    EXTRA_TM_INFO(155),
    EXTRA_TM_INFO(156),
    EXTRA_TM_INFO(157),
    EXTRA_TM_INFO(158),
    EXTRA_TM_INFO(159),
    EXTRA_TM_INFO(160),
    EXTRA_TM_INFO(161),
    EXTRA_TM_INFO(162),
    EXTRA_TM_INFO(163),
    EXTRA_TM_INFO(164),
    EXTRA_TM_INFO(165),
    EXTRA_TM_INFO(166),
    EXTRA_TM_INFO(167),
    EXTRA_TM_INFO(168),
    EXTRA_TM_INFO(169),
    EXTRA_TM_INFO(170),
    EXTRA_TM_INFO(171),
    EXTRA_TM_INFO(172),
    EXTRA_TM_INFO(173),
    EXTRA_TM_INFO(174),
    EXTRA_TM_INFO(175),
    EXTRA_TM_INFO(176),
    EXTRA_TM_INFO(177),
    EXTRA_TM_INFO(178),
    EXTRA_TM_INFO(179),
    EXTRA_TM_INFO(180),
    EXTRA_TM_INFO(181),
    EXTRA_TM_INFO(182),
    EXTRA_TM_INFO(183),
    EXTRA_TM_INFO(184),
    EXTRA_TM_INFO(185),
    EXTRA_TM_INFO(186),
    EXTRA_TM_INFO(187),
    EXTRA_TM_INFO(188),
    EXTRA_TM_INFO(189),
    EXTRA_TM_INFO(190),
    EXTRA_TM_INFO(191),
    EXTRA_TM_INFO(192),
    EXTRA_TM_INFO(193),
    EXTRA_TM_INFO(194),
    EXTRA_TM_INFO(195),
    EXTRA_TM_INFO(196),
    EXTRA_TM_INFO(197),
    EXTRA_TM_INFO(198),
    EXTRA_TM_INFO(199),
    EXTRA_TM_INFO(200),
    EXTRA_TM_INFO(201),
    EXTRA_TM_INFO(202),
    EXTRA_TM_INFO(203),
    EXTRA_TM_INFO(204),
    EXTRA_TM_INFO(205),
    EXTRA_TM_INFO(206),
    EXTRA_TM_INFO(207),
    EXTRA_TM_INFO(208),
    EXTRA_TM_INFO(209),
    EXTRA_TM_INFO(210),
    EXTRA_TM_INFO(211),
    EXTRA_TM_INFO(212),
    EXTRA_TM_INFO(213),
    EXTRA_TM_INFO(214),
    EXTRA_TM_INFO(215),
    EXTRA_TM_INFO(216),
    EXTRA_TM_INFO(217),
    EXTRA_TM_INFO(218),
    EXTRA_TM_INFO(219),
    EXTRA_TM_INFO(220),
    EXTRA_TM_INFO(221),
    EXTRA_TM_INFO(222),
    EXTRA_TM_INFO(223),
    EXTRA_TM_INFO(224),
    EXTRA_TM_INFO(225),
    EXTRA_TM_INFO(226),
    EXTRA_TM_INFO(227),
    EXTRA_TM_INFO(228),
    EXTRA_TM_INFO(229),
    EXTRA_TM_INFO(230),
    EXTRA_TM_INFO(231),
    EXTRA_TM_INFO(232),
    EXTRA_TM_INFO(233),
    EXTRA_TM_INFO(234),
    EXTRA_TM_INFO(235),
    EXTRA_TM_INFO(236),
    EXTRA_TM_INFO(237),
    EXTRA_TM_INFO(238),
    EXTRA_TM_INFO(239),
    EXTRA_TM_INFO(240),
    EXTRA_TM_INFO(241),
    EXTRA_TM_INFO(242),
    EXTRA_TM_INFO(243),
    EXTRA_TM_INFO(244),
    EXTRA_TM_INFO(245),
    EXTRA_TM_INFO(246),
    EXTRA_TM_INFO(247),
    EXTRA_TM_INFO(248),
    EXTRA_TM_INFO(249),
    EXTRA_TM_INFO(250),

// Charms
#define CHARM_INFO              \
    .price = 0,                 \
    .importance = 1,            \
    .pocket = POCKET_KEY_ITEMS, \
    .type = ITEM_USE_BAG_MENU,  \
    .fieldUseFunc = ItemUseOutOfBattle_CannotUse

    [ITEM_OVAL_CHARM] =
    {
        .name = ITEM_NAME("Oval Charm"),
        CHARM_INFO,
        .description = COMPOUND_STRING(
            "Increases the\n"
            "chance of finding\n"
            "[Pokémon Eggs]."),
        ITEM_ICON(OvalCharm),
    },

    [ITEM_SHINY_CHARM] =
    {
        .name = ITEM_NAME("Shiny Charm"),
        CHARM_INFO,
        .description = COMPOUND_STRING(
            "Increases the\n"
            "chance of finding\n"
            "[Shiny Pokémon]."),
        ITEM_ICON(ShinyCharm),
    },

    [ITEM_CATCHING_CHARM] =
    {
        .name = ITEM_NAME("[Catching Charm]"),
        CHARM_INFO,
        .description = COMPOUND_STRING(
            "Increases the\n"
            "chance of getting\n"
            "a critical catch."),
        ITEM_ICON(CatchingCharm),
    },

    [ITEM_EXP_CHARM] =
    {
        .name = ITEM_NAME("[Exp. Charm]"),
        CHARM_INFO,
        .description = COMPOUND_STRING(
            "Increases the\n"
            "[Exp. Points] that\n"
            "[Pokémon] can get."),
        ITEM_ICON(ExpCharm),
    },

// Form-changing Key Items

    [ITEM_ROTOM_CATALOG] =
    {
        .name = ITEM_NAME("[Rotom Catalog]"),
        .price = LEGENDARY_ITEM_COST,
        .importance = 1,
        .description = COMPOUND_STRING(
            "Use to have [Rotom]\n"
            "hop in and out of\n"
            "the devices listed."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_RotomCatalog,
        ITEM_ICON(RotomCatalog),
    },

    [ITEM_GRACIDEA] =
    {
        .name = ITEM_NAME("[Gracidea]"),
        .price = LEGENDARY_ITEM_COST,
        .importance = 1,
        .description = COMPOUND_STRING(
            "A flower given as\n"
            "an expression of\n"
            "gratitude."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_FormChange,
        ITEM_ICON(Gracidea),
    },

    [ITEM_REVEAL_GLASS] =
    {
        .name = ITEM_NAME("[Reveal Glass]"),
        .pluralName = ITEM_PLURAL_NAME("[Reveal Glasses]"),
        .price = LEGENDARY_ITEM_COST,
        .importance = 1,
        .description = COMPOUND_STRING(
            "Returns a\n"
            "[Pokémon] back to\n"
            "its original shape."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_FormChange,
        ITEM_ICON(RevealGlass),
    },

    [ITEM_DNA_SPLICERS] =
    {
        .name = ITEM_NAME("[DNA Splicers]"),
        .pluralName = ITEM_PLURAL_NAME("[DNA Splicers]"),
        .price = LEGENDARY_ITEM_COST,
        .importance = 1,
        .description = COMPOUND_STRING(
            "A splicer that\n"
            "fuses [Kyurem] and\n"
            "a certain [Pokémon]."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Fusion,
        ITEM_ICON(DNASplicers),
    },

    [ITEM_ZYGARDE_CUBE] =
    {
        .name = ITEM_NAME("[Zygarde Cube]"),
        .price = LEGENDARY_ITEM_COST,
        .importance = 1,
        .description = COMPOUND_STRING(
            "An item to change\n"
            "[Zygarde]'s forms."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_ZygardeCube,
        ITEM_ICON(ZygardeCube),
    },

    [ITEM_PRISON_BOTTLE] =
    {
        .name = ITEM_NAME("[Prison Bottle]"),
        .price = LEGENDARY_ITEM_COST,
        .importance = 1,
        .description = COMPOUND_STRING(
            "A bottle used to\n"
            "seal a certain\n"
            "[Pokémon] long ago."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_FormChange,
        ITEM_ICON(PrisonBottle),
    },

    [ITEM_N_SOLARIZER] =
    {
        .name = ITEM_NAME("[N-Solarizer]"),
        .price = LEGENDARY_ITEM_COST,
        .importance = 1,
        .description = COMPOUND_STRING(
            "Fuses or separates\n"
            "[Necrozma] and\n"
            "[Solgaleo]."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Fusion,
        .iconPic = gItemIcon_NecrozmaFuser,
        .iconPalette = gItemIconPalette_NSolarizer,
    },

    [ITEM_N_LUNARIZER] =
    {
        .name = ITEM_NAME("[N-Lunarizer]"),
        .price = LEGENDARY_ITEM_COST,
        .importance = 1,
        .description = COMPOUND_STRING(
            "Fuses or separates\n"
            "[Necrozma] and\n"
            "[Lunala]."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Fusion,
        .iconPic = gItemIcon_NecrozmaFuser,
        .iconPalette = gItemIconPalette_NLunarizer,
    },

    [ITEM_REINS_OF_UNITY] =
    {
        .name = ITEM_NAME("[Reins of Unity]"),
        .pluralName = ITEM_PLURAL_NAME("[Reins of Unity]"),
        .price = LEGENDARY_ITEM_COST,
        .importance = 1,
        .description = COMPOUND_STRING(
            "Unites or\n"
            "separates [Calyrex]\n"
            "and its steed."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Fusion,
        ITEM_ICON(ReinsOfUnity),
    },

// Battle Mechanic Key Items

    [ITEM_MEGA_RING] =
    {
        .name = ITEM_NAME("[Mega Ring]"),
        .price = 0,
        .importance = 1,
        .description = COMPOUND_STRING(
            "Enables [Pokémon]\n"
            "with [Mega Stones]\n"
            "to [Mega Evolve]."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(MegaRing),
    },

    [ITEM_Z_POWER_RING] =
    {
        .name = ITEM_NAME("[Z-Power Ring]"),
        .price = 0,
        .importance = 1,
        .description = COMPOUND_STRING(
            "A ring that\n"
            "enables [Pokémon]\n"
            "to use [Z-Power]."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(ZPowerRing),
    },

    [ITEM_DYNAMAX_BAND] =
    {
        .name = ITEM_NAME("[Dynamax Band]"),
        .price = 0,
        .importance = 1,
        .description = COMPOUND_STRING(
            "Allows [Pokémon] to\n"
            "[Dynamax] when at\n"
            "a [Power Spot]."),
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(DynamaxBand),
    },

// Miscellaneous Key Items

#define BIKE_INFO               \
    .price = 0,                 \
    .importance = 1,            \
    .pocket = POCKET_KEY_ITEMS, \
    .type = ITEM_USE_FIELD,     \
    .fieldUseFunc = ItemUseOutOfBattle_Bike

    [ITEM_BICYCLE] =
    {
        .name = ITEM_NAME("[Bike]"),
        BIKE_INFO,
        .description = COMPOUND_STRING(
            "A folding bicycle\n"
            "that is faster than\n"
            "the [Running Shoes]."),
        .secondaryId = STANDARD_BIKE,
        ITEM_ICON(Bicycle),
    },

    [ITEM_MACH_BIKE] =
    {
        .name = ITEM_NAME("[Mach Bike]"),
        BIKE_INFO,
        .description = COMPOUND_STRING(
            "A folding bicycle\n"
            "that doubles your\n"
            "speed or better."),
        .secondaryId = MACH_BIKE,
        ITEM_ICON(MachBike),
    },

    [ITEM_ACRO_BIKE] =
    {
        .name = ITEM_NAME("[Acro Bike]"),
        BIKE_INFO,
        .description = COMPOUND_STRING(
            "A folding bicycle\n"
            "capable of jumps\n"
            "and wheelies."),
        .secondaryId = ACRO_BIKE,
        ITEM_ICON(AcroBike),
    },

    [ITEM_OLD_ROD] =
    {
        .name = ITEM_NAME("[Old Rod]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "Use by any body of\n"
            "water to fish for\n"
            "wild [Pokémon]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_FIELD,
        .fieldUseFunc = ItemUseOutOfBattle_Rod,
        .secondaryId = OLD_ROD,
        ITEM_ICON(OldRod),
    },

    [ITEM_GOOD_ROD] =
    {
        .name = ITEM_NAME("[Good Rod]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A decent fishing\n"
            "rod for catching\n"
            "wild [Pokémon]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_FIELD,
        .fieldUseFunc = ItemUseOutOfBattle_Rod,
        .secondaryId = GOOD_ROD,
        ITEM_ICON(GoodRod),
    },

    [ITEM_SUPER_ROD] =
    {
        .name = ITEM_NAME("[Super Rod]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "The best fishing\n"
            "rod for catching\n"
            "wild [Pokémon]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_FIELD,
        .fieldUseFunc = ItemUseOutOfBattle_Rod,
        .secondaryId = SUPER_ROD,
        ITEM_ICON(SuperRod),
    },

    [ITEM_DOWSING_MACHINE] =
    {
        .name = ITEM_NAME("[Itemfinder]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A device that\n"
            "signals an invisible\n"
            "item by sound."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_FIELD,
        .fieldUseFunc = ItemUseOutOfBattle_Itemfinder,
        ITEM_ICON(DowsingMachine),
    },

    [ITEM_TOWN_MAP] =
    {
        .name = ITEM_NAME("[Town Map]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "Can be viewed\n"
            "anytime. Shows your\n"
            "present location."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_TownMap,
        ITEM_ICON(TownMap),
    },

    [ITEM_VS_SEEKER] =
    {
        .name = ITEM_NAME("[Vs. Seeker]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A rechargeable unit\n"
            "that flags battle-\n"
            "ready [Trainers]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_FIELD,
    #if I_VS_SEEKER_CHARGING != 0
        .fieldUseFunc = FieldUseFunc_VsSeeker,
    #else
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
    #endif
        ITEM_ICON(VsSeeker),
    },

    [ITEM_TM_CASE] =
    {
        .name = ITEM_NAME("[TM Case]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A convenient case\n"
            "that holds TMs"),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(TMCase),
    },

    [ITEM_BERRY_POUCH] =
    {
        .name = ITEM_NAME("[Berry Pouch]"),
        .pluralName = ITEM_PLURAL_NAME("[Berry Pouches]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A convenient\n"
            "container that\n"
            "holds [Berries]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(BerryPouch),
    },

    [ITEM_POKEMON_BOX_LINK] =
    {
        .name = ITEM_NAME("{PKMN} [Box Link]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "Allows access to\n"
            "the [Pokémon]\n"
            "[Storage System]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_FIELD,
        .fieldUseFunc = ItemUseOutOfBattle_PokemonBoxLink,
        ITEM_ICON(PokemonBoxLink),
    },

    [ITEM_COIN_CASE] =
    {
        .name = ITEM_NAME("[Coin Case]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A case that holds\n"
            "up to 9,999 [Coins]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CoinCase,
        ITEM_ICON(CoinCase),
    },

    [ITEM_POWDER_JAR] =
    {
        .name = ITEM_NAME("[Powder Jar]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "Stores [Berry]\n"
            "[Powder] made using\n"
            "a [Berry Crusher]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_PowderJar,
        ITEM_ICON(PowderJar),
    },

    [ITEM_WAILMER_PAIL] =
    {
        .name = ITEM_NAME("[Wailmer Pail]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A tool used for\n"
            "watering [Berries]\n"
            "and plants."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_FIELD,
        .fieldUseFunc = ItemUseOutOfBattle_WailmerPail,
        ITEM_ICON(WailmerPail),
    },

    [ITEM_POKE_RADAR] =
    {
        .name = ITEM_NAME("[Poké Radar]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A tool that can\n"
            "search out [Pokémon]\n"
            "hiding in grass."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(PokeRadar),
    },

    [ITEM_POKEBLOCK_CASE] =
    {
        .name = ITEM_NAME("{POKEBLOCK} [Case]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A case for holding\n"
            "{POKEBLOCK}[s] made with\n"
            "a [Berry Blender]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PBLOCK_CASE,
        .fieldUseFunc = ItemUseOutOfBattle_PokeblockCase,
        ITEM_ICON(PokeblockCase),
    },

    [ITEM_SOOT_SACK] =
    {
        .name = ITEM_NAME("[Soot Sack]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A sack used to\n"
            "gather and hold\n"
            "volcanic ash."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_SootSack,
        .secondaryId = 0,
        ITEM_ICON(SootSack),
    },

    [ITEM_POKE_FLUTE] =
    {
        .name = ITEM_NAME("[Poké Flute]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A sweet-sounding\n"
            "flute that awakens\n"
            "[Pokémon]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_PokeFlute,
        .battleUsage = EFFECT_ITEM_USE_POKE_FLUTE,
        ITEM_ICON(PokeFlute),
    },

    [ITEM_FAME_CHECKER] =
    {
        .name = ITEM_NAME("[Fame Checker]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "Stores information\n"
            "on famous people\n"
            "for instant recall."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(FameChecker),
    },

    [ITEM_TEACHY_TV] =
    {
        .name = ITEM_NAME("[Teachy TV]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A TV set tuned to\n"
            "an advice program\n"
            "for [Trainers]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_FIELD,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(TeachyTV),
    },

// Story Key Items

    [ITEM_SS_TICKET] =
    {
        .name = ITEM_NAME("[S.S. Ticket]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "The ticket required\n"
            "for sailing on a\n"
            "ferry."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(SSTicket),
    },

    [ITEM_EON_TICKET] =
    {
        .name = ITEM_NAME("[Eon Ticket]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "The ticket for a\n"
            "ferry to a distant\n"
            "southern island."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = 1,
        ITEM_ICON(EonTicket),
    },

    [ITEM_MYSTIC_TICKET] =
    {
        .name = ITEM_NAME("[Mystic Ticket]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A ticket required\n"
            "to board the ship\n"
            "to [Navel Rock]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(MysticTicket),
    },

    [ITEM_AURORA_TICKET] =
    {
        .name = ITEM_NAME("[Aurora Ticket]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A ticket required\n"
            "to board the ship\n"
            "to [Birth Island]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(AuroraTicket),
    },

    [ITEM_OLD_SEA_MAP] =
    {
        .name = ITEM_NAME("[Old Sea Map]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A faded sea chart\n"
            "that shows the way\n"
            "to a certain island."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(OldSeaMap),
    },

    [ITEM_LETTER] =
    {
        .name = ITEM_NAME("[Letter]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A letter to [Steven]\n"
            "from the [President]\n"
            "of the [Devon Corp.]"),
        .importance = 2,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_Letter,
        .iconPalette = gItemIconPalette_LavaCookieAndLetter,
    },

    [ITEM_DEVON_PARTS] =
    {
        .name = ITEM_NAME("[Devon Parts]"),
        .pluralName = ITEM_PLURAL_NAME("[Devon Parts]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A package that\n"
            "contains [Devon]'s\n"
            "machine parts."),
        .importance = 2,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(DevonParts),
    },

    [ITEM_GO_GOGGLES] =
    {
        .name = ITEM_NAME("[Go-Goggles]"),
        .pluralName = ITEM_PLURAL_NAME("[Go-Goggles]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "Nifty goggles that\n"
            "protect eyes from\n"
            "desert sandstorms."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(GoGoggles),
    },

    [ITEM_DEVON_SCOPE] =
    {
        .name = ITEM_NAME("[Devon Scope]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A device by [Devon]\n"
            "that signals any\n"
            "unseeable [Pokémon]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(DevonScope),
    },

    [ITEM_BASEMENT_KEY] =
    {
        .name = ITEM_NAME("[Basement Key]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "The key for [New]\n"
            "[Mauville] beneath\n"
            "[Mauville City]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_BasementKey,
        .iconPalette = gItemIconPalette_OldKey,
    },

    [ITEM_SCANNER] =
    {
        .name = ITEM_NAME("[Scanner]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A device found\n"
            "inside the\n"
            "[Abandoned Ship]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(Scanner),
    },

    [ITEM_STORAGE_KEY] =
    {
        .name = ITEM_NAME("[Storage Key]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "The key to the\n"
            "storage inside the\n"
            "[Abandoned Ship]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_StorageKey,
        .iconPalette = gItemIconPalette_OldKey,
    },

    [ITEM_KEY_TO_ROOM_1] =
    {
        .name = ITEM_NAME("[Key to Room 1]"),
        .pluralName = ITEM_PLURAL_NAME("[Keys to Room 1]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A key that opens a\n"
            "door inside the\n"
            "[Abandoned Ship]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_KeyToRoom1,
        .iconPalette = gItemIconPalette_Key,
    },

    [ITEM_KEY_TO_ROOM_2] =
    {
        .name = ITEM_NAME("[Key to Room 2]"),
        .pluralName = ITEM_PLURAL_NAME("[Keys to Room 2]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A key that opens a\n"
            "door inside the\n"
            "[Abandoned Ship]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_KeyToRoom2,
        .iconPalette = gItemIconPalette_Key,
    },

    [ITEM_KEY_TO_ROOM_4] =
    {
        .name = ITEM_NAME("[Key to Room 4]"),
        .pluralName = ITEM_PLURAL_NAME("[Keys to Room 4]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A key that opens a\n"
            "door inside the\n"
            "[Abandoned Ship]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_KeyToRoom4,
        .iconPalette = gItemIconPalette_Key,
    },

    [ITEM_KEY_TO_ROOM_6] =
    {
        .name = ITEM_NAME("[Key to Room 6]"),
        .pluralName = ITEM_PLURAL_NAME("[Keys to Room 6]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A key that opens a\n"
            "door inside the\n"
            "[Abandoned Ship]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_KeyToRoom6,
        .iconPalette = gItemIconPalette_Key,
    },

    [ITEM_METEORITE] =
    {
        .name = ITEM_NAME("[Meteorite]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A rock that allows\n"
            "a certain [Pokémon]\n"
            "to change forms."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_FormChange,
        ITEM_ICON(Meteorite),
    },

    [ITEM_MAGMA_EMBLEM] =
    {
        .name = ITEM_NAME("[Magma Emblem]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A medal-like item in\n"
            "the same shape as\n"
            "[Team Magma]'s mark."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(MagmaEmblem),
    },

    [ITEM_CONTEST_PASS] =
    {
        .name = ITEM_NAME("[Contest Pass]"),
        .pluralName = ITEM_PLURAL_NAME("[Contest Passes]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "The pass required\n"
            "for entering\n"
            "[Pokémon Contests]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(ContestPass),
    },

    [ITEM_PARCEL] =
    {
        .name = ITEM_NAME("[Parcel]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A parcel for [Prof.]\n"
            "[Oak] from a [Pokémon]\n"
            "[Mart]'s clerk."),
        .importance = 2,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(Parcel),
    },

    [ITEM_SECRET_KEY] =
    {
        .name = ITEM_NAME("[Secret Key]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "The key to the\n"
            "[Cinnabar Island]\n"
            "[Gym]'s entrance."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(SecretKey),
    },

    [ITEM_BIKE_VOUCHER] =
    {
        .name = ITEM_NAME("[Bike Voucher]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A voucher for\n"
            "obtaining a bicycle\n"
            "from the [Bike Shop]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(BikeVoucher),
    },

    [ITEM_GOLD_TEETH] =
    {
        .name = ITEM_NAME("[Gold Teeth]"),
        .pluralName = ITEM_PLURAL_NAME("[Gold Teeth]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "Gold dentures lost\n"
            "by the [Safari]\n"
            "[Zone]'s [Warden]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(GoldTeeth),
    },

    [ITEM_CARD_KEY] =
    {
        .name = ITEM_NAME("[Card Key]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A card-type door\n"
            "key used in [Silph]\n"
            "[Co.]'s office."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(CardKey),
    },

    [ITEM_LIFT_KEY] =
    {
        .name = ITEM_NAME("[Lift Key]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "An elevator key\n"
            "used in [Team]\n"
            "[Rocket]'s [Hideout]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_LiftKey,
        .iconPalette = gItemIconPalette_Key,
    },

    [ITEM_SILPH_SCOPE] =
    {
        .name = ITEM_NAME("[Silph Scope]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "[Silph Co.]'s scope\n"
            "makes unseeable\n"
            "[Pokémon] visible."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(SilphScope),
    },

    [ITEM_TRI_PASS] =
    {
        .name = ITEM_NAME("[Tri-Pass]"),
        .pluralName = ITEM_PLURAL_NAME("[Tri-Passes]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A pass for ferries\n"
            "between [One], [Two],\n"
            "and [Three Island]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(TriPass),
    },

    [ITEM_RAINBOW_PASS] =
    {
        .name = ITEM_NAME("[Rainbow Pass]"),
        .pluralName = ITEM_PLURAL_NAME("[Rainbow Passes]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "For ferries serving\n"
            "[Vermilion] and the\n"
            "[Sevii Islands]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(RainbowPass),
    },

    [ITEM_TEA] =
    {
        .name = ITEM_NAME("[Tea]"),
        .pluralName = ITEM_PLURAL_NAME("[Tea]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A thirst-quenching\n"
            "tea prepared by an\n"
            "old lady."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(Tea),
    },

    [ITEM_RUBY] =
    {
        .name = ITEM_NAME("[Ruby]"),
        .pluralName = ITEM_PLURAL_NAME("[Rubies]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "An exquisite, red-\n"
            "glowing gem that\n"
            "symbolizes passion."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_Gem,
        .iconPalette = gItemIconPalette_Ruby,
    },

    [ITEM_SAPPHIRE] =
    {
        .name = ITEM_NAME("[Sapphire]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "A brilliant blue gem\n"
            "that symbolizes\n"
            "honesty."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .iconPic = gItemIcon_Gem,
        .iconPalette = gItemIconPalette_Sapphire,
    },

// Gen 9 Items

    [ITEM_ABILITY_SHIELD] =
    {
        .name = ITEM_NAME("[Ability Shield]"),
        .price = 4000,
        .holdEffect = HOLD_EFFECT_ABILITY_SHIELD,
        .description = COMPOUND_STRING(
            "Guards the holder\n"
            "from having its\n"
            "[Ability] changed."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(AbilityShield),
    },

    [ITEM_CLEAR_AMULET] =
    {
        .name = ITEM_NAME("[Clear Amulet]"),
        .price = 4000,
        .holdEffect = HOLD_EFFECT_CLEAR_AMULET,
        .description = COMPOUND_STRING(
            "Protects the\n"
            "holder from\n"
            "stat-lowering."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(ClearAmulet),
    },

    [ITEM_PUNCHING_GLOVE] =
    {
        .name = ITEM_NAME("[Punching Glove]"),
        .price = 4000,
        .holdEffect = HOLD_EFFECT_PUNCHING_GLOVE,
        .description = COMPOUND_STRING(
            "Boosts punching\n"
            "moves and prevents\n"
            "contact with foes."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(PunchingGlove),
    },

    [ITEM_COVERT_CLOAK] =
    {
        .name = ITEM_NAME("[Covert Cloak]"),
        .price = 4000,
        .holdEffect = HOLD_EFFECT_COVERT_CLOAK,
        .description = COMPOUND_STRING(
            "Conceals the\n"
            "holder from\n"
            "additional effects."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(CovertCloak),
    },

    [ITEM_LOADED_DICE] =
    {
        .name = ITEM_NAME("[Loaded Dice]"),
        .pluralName = ITEM_PLURAL_NAME("[Loaded Dice]"),
        .price = 4000,
        .holdEffect = HOLD_EFFECT_LOADED_DICE,
        .description = COMPOUND_STRING(
            "The holder's\n"
            "multistrike moves\n"
            "hit more times."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(LoadedDice),
    },

    [ITEM_AUSPICIOUS_ARMOR] =
    {
        .name = ITEM_NAME("[Auspicious Armor]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A set of armor\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(AuspiciousArmor),
    },

    [ITEM_BOOSTER_ENERGY] =
    {
        .name = ITEM_NAME("[Booster Energy]"),
        .pluralName = ITEM_PLURAL_NAME("[Booster Energies]"),
        .price = 0,
        .holdEffect = HOLD_EFFECT_BOOSTER_ENERGY,
        .description = COMPOUND_STRING(
            "Ups the strength\n"
            "of [Pokémon] with\n"
            "certain [Abilities]."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(BoosterEnergy),
    },

    [ITEM_BIG_BAMBOO_SHOOT] =
    {
        .name = ITEM_NAME("[Big Bamboo Shoot]"),
        .price = MEDIUM_TREASURE_PRICE,
        .description = COMPOUND_STRING(
            "A large bamboo\n"
            "shoot. It's popular\n"
            "with gourmands."),
        TREASURE_INFO,
        .flingPower = 30,
        ITEM_ICON(BigBambooShoot),
    },

    [ITEM_GIMMIGHOUL_COIN] =
    {
        .name = ITEM_NAME("[Gimmighoul Coin]"),
        .price = 400,
        .description = COMPOUND_STRING(
            "A dropped material\n"
            "[Gimmighoul] hoard\n"
            "and treasure."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(GimmighoulCoin),
    },

    [ITEM_LEADERS_CREST] =
    {
        .name = ITEM_NAME("[Leader's Crest]"),
        .price = 3000,
        .description = COMPOUND_STRING(
            "A shard of a blade.\n"
            "[Bisharp] that head\n"
            "a group hold it."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(LeadersCrest),
    },

    [ITEM_MALICIOUS_ARMOR] =
    {
        .name = ITEM_NAME("[Malicious Armor]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A set of armor\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(MaliciousArmor),
    },

    [ITEM_MIRROR_HERB] =
    {
        .name = ITEM_NAME("[Mirror Herb]"),
        .price = 4000,
        .holdEffect = HOLD_EFFECT_MIRROR_HERB,
        .description = COMPOUND_STRING(
            "Mirrors a foe's\n"
            "stat increases,\n"
            "but only once."),
        HELD_ITEM_INFO,
        .flingPower = 30,
        ITEM_ICON(MirrorHerb),
    },

    [ITEM_SCROLL_OF_DARKNESS] =
    {
        .name = ITEM_NAME("[Scroll of Darkness]"),
        .pluralName = ITEM_PLURAL_NAME("[Scrolls of Darkness]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A peculiar scroll\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        ITEM_ICON(ScrollOfDarkness),
    },

    [ITEM_SCROLL_OF_WATERS] =
    {
        .name = ITEM_NAME("[Scroll of Waters]"),
        .pluralName = ITEM_PLURAL_NAME("[Scrolls of Waters]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A peculiar scroll\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        ITEM_ICON(ScrollOfWaters),
    },

    [ITEM_TERA_ORB] =
    {
        .name = ITEM_NAME("[Tera Orb]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "When charged, it\n"
            "can cause [Pokémon]\n"
            "to [Terastallize]."),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(TeraOrb),
    },

    [ITEM_TINY_BAMBOO_SHOOT] =
    {
        .name = ITEM_NAME("[Tiny Bamboo Shoot]"),
        .price = SMALL_TREASURE_PRICE,
        .description = COMPOUND_STRING(
            "A small bamboo\n"
            "shoot. It's popular\n"
            "with gourmands."),
        TREASURE_INFO,
        .flingPower = 30,
        ITEM_ICON(TinyBambooShoot),
    },

#define TERA_SHARD_INFO(Type)                              \
    {                                                      \
        .name = ITEM_NAME(#Type " [Tera Shard]"),          \
        .price = 0,                                        \
        .description = COMPOUND_STRING(                    \
            "Shards that may\n"                            \
            "form when a Tera\n"                           \
            "Pokémon falls."),                             \
        .pocket = POCKET_ITEMS,                            \
        .sortType = ITEM_TYPE_TERA_SHARD,                  \
        .type = ITEM_USE_BAG_MENU,                         \
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,      \
        .iconPic = gItemIcon_TeraShard,                    \
        .iconPalette = gItemIconPalette_##Type##TeraShard, \
    }

    [ITEM_BUG_TERA_SHARD]      = TERA_SHARD_INFO(Bug),
    [ITEM_DARK_TERA_SHARD]     = TERA_SHARD_INFO(Dark),
    [ITEM_DRAGON_TERA_SHARD]   = TERA_SHARD_INFO(Dragon),
    [ITEM_ELECTRIC_TERA_SHARD] = TERA_SHARD_INFO(Electric),
    [ITEM_FAIRY_TERA_SHARD]    = TERA_SHARD_INFO(Fairy),
    [ITEM_FIGHTING_TERA_SHARD] = TERA_SHARD_INFO(Fighting),
    [ITEM_FIRE_TERA_SHARD]     = TERA_SHARD_INFO(Fire),
    [ITEM_FLYING_TERA_SHARD]   = TERA_SHARD_INFO(Flying),
    [ITEM_GHOST_TERA_SHARD]    = TERA_SHARD_INFO(Ghost),
    [ITEM_GRASS_TERA_SHARD]    = TERA_SHARD_INFO(Grass),
    [ITEM_GROUND_TERA_SHARD]   = TERA_SHARD_INFO(Ground),
    [ITEM_ICE_TERA_SHARD]      = TERA_SHARD_INFO(Ice),
    [ITEM_NORMAL_TERA_SHARD]   = TERA_SHARD_INFO(Normal),
    [ITEM_POISON_TERA_SHARD]   = TERA_SHARD_INFO(Poison),
    [ITEM_PSYCHIC_TERA_SHARD]  = TERA_SHARD_INFO(Psychic),
    [ITEM_ROCK_TERA_SHARD]     = TERA_SHARD_INFO(Rock),
    [ITEM_STEEL_TERA_SHARD]    = TERA_SHARD_INFO(Steel),
    [ITEM_WATER_TERA_SHARD]    = TERA_SHARD_INFO(Water),

    [ITEM_ADAMANT_CRYSTAL] =
    {
        .name = ITEM_NAME("[Adamant Crystal]"),
        .price = LEGENDARY_ITEM_COST,
        .holdEffect = HOLD_EFFECT_ADAMANT_ORB,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A glowing gem that\n"
            "allows [Dialga]\n"
            "to change form."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 60,
        ITEM_ICON(AdamantCrystal),
    },

    [ITEM_GRISEOUS_CORE] =
    {
        .name = ITEM_NAME("[Griseous Core]"),
        .price = LEGENDARY_ITEM_COST,
        .holdEffect = HOLD_EFFECT_GRISEOUS_ORB,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A glowing gem that\n"
            "allows [Giratina]\n"
            "to change form."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 60,
        ITEM_ICON(GriseousCore),
    },

    [ITEM_LUSTROUS_GLOBE] =
    {
        .name = ITEM_NAME("[Lustrous Globe]"),
        .price = LEGENDARY_ITEM_COST,
        .holdEffect = HOLD_EFFECT_LUSTROUS_ORB,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "A glowing gem that\n"
            "allows [Palkia]\n"
            "to change form."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .flingPower = 60,
        ITEM_ICON(LustrousGlobe),
    },

    [ITEM_BLACK_AUGURITE] =
    {
        .name = ITEM_NAME("[Black Augurite]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A black stone.\n"
            "It is loved by\n"
            "a certain [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(BlackAugurite),
    },

    [ITEM_LINKING_CORD] =
    {
        .name = ITEM_NAME("[Linking Cord]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A string exuding\n"
            "energy loved by\n"
            "certain [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(LinkingCord),
    },

    [ITEM_PEAT_BLOCK] =
    {
        .name = ITEM_NAME("[Peat Block]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A block of material.\n"
            "It is loved by\n"
            "a certain [Pokémon]."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(PeatBlock),
    },

    [ITEM_BERSERK_GENE] =
    {
        .name = ITEM_NAME("[Berserk Gene]"),
        .price = 20,
        .holdEffect = HOLD_EFFECT_BERSERK_GENE,
        .description = COMPOUND_STRING(
            "Sharply raises\n"
            "[Attack], but causes\n"
            "lasting confusion."),
        HELD_ITEM_INFO,
        .flingPower = 10,
        ITEM_ICON(BerserkGene),
    },

    [ITEM_FAIRY_FEATHER] =
    {
        .name = ITEM_NAME("[Fairy Feather]"),
        .price = 1000,
        TYPE_BOOST_INFO,
        .description = COMPOUND_STRING(
            "A held item that\n"
            "raises the power of\n"
            "[Fairy]-type moves."),
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        .secondaryId = TYPE_FAIRY,
        .flingPower = 10,
        ITEM_ICON(FairyFeather),
    },

    [ITEM_SYRUPY_APPLE] =
    {
        .name = ITEM_NAME("[Syrupy Apple]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A peculiar apple\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 30,
        ITEM_ICON(SyrupyApple),
    },

    [ITEM_UNREMARKABLE_TEACUP] =
    {
        .name = ITEM_NAME("[Unremarkable Teacup]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A peculiar teacup\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        ITEM_ICON(UnremarkableTeacup),
    },

    [ITEM_MASTERPIECE_TEACUP] =
    {
        .name = ITEM_NAME("[Masterpiece Teacup]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A peculiar teacup\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        .flingPower = 80,
        ITEM_ICON(MasterpieceTeacup),
    },

    [ITEM_CORNERSTONE_MASK] =
    {
        .name = ITEM_NAME("[Cornerstone Mask]"),
        .price = 0,
        .holdEffect = HOLD_EFFECT_OGERPON_MASK,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "Allows [Ogerpon] to\n"
            "wield the [Rock]\n"
            "type in battle."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(CornerstoneMask),
    },

    [ITEM_WELLSPRING_MASK] =
    {
        .name = ITEM_NAME("[Wellspring Mask]"),
        .price = 0,
        .holdEffect = HOLD_EFFECT_OGERPON_MASK,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "Allows [Ogerpon] to\n"
            "wield the [Water]\n"
            "type in battle."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(WellspringMask),
    },

    [ITEM_HEARTHFLAME_MASK] =
    {
        .name = ITEM_NAME("[Hearthflame Mask]"),
        .price = 0,
        .holdEffect = HOLD_EFFECT_OGERPON_MASK,
        .holdEffectParam = 20,
        .description = COMPOUND_STRING(
            "Allows [Ogerpon] to\n"
            "wield the [Fire]\n"
            "type in battle."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_SPECIAL_HELD_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(HearthflameMask),
    },

#define MOCHI_INFO                          \
    .price = 500,                           \
    .pocket = POCKET_ITEMS,                 \
    .sortType = ITEM_TYPE_STAT_BOOST_MOCHI, \
    .type = ITEM_USE_PARTY_MENU,            \
    .flingPower = 30,                       \
    .iconPic = gItemIcon_Mochi

#define STAT_MOCHI_INFO(mochi)                         \
    .name = ITEM_NAME(#mochi " [Mochi]"),              \
    .pluralName = ITEM_PLURAL_NAME(#mochi " [Mochi]"), \
    .description = s##mochi##FeatherDesc,              \
    MOCHI_INFO,                                        \
    .fieldUseFunc = ItemUseOutOfBattle_Medicine,       \
    .iconPalette = gItemIconPalette_##mochi##Mochi

    [ITEM_HEALTH_MOCHI] =
    {
        STAT_MOCHI_INFO(Health),
        .description = COMPOUND_STRING(
            "Raises the base HP\n"
            "of one [Pokémon]."),
        .effect = gItemEffect_HpMochi,
    },

    [ITEM_MUSCLE_MOCHI] =
    {
        STAT_MOCHI_INFO(Muscle),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Attack] stat of one\n"
            "[Pokémon]."),
        .effect = gItemEffect_AtkMochi,
    },

    [ITEM_RESIST_MOCHI] =
    {
        STAT_MOCHI_INFO(Resist),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Defense] stat of\n"
            "one [Pokémon]."),
        .effect = gItemEffect_DefMochi,
    },

    [ITEM_GENIUS_MOCHI] =
    {
        STAT_MOCHI_INFO(Genius),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Sp. Atk] stat of one\n"
            "[Pokémon]."),
        .effect = gItemEffect_SpatkMochi,
    },

    [ITEM_CLEVER_MOCHI] =
    {
        STAT_MOCHI_INFO(Clever),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Sp. Def] stat of one\n"
            "[Pokémon]."),
        .effect = gItemEffect_SpdefMochi,
    },

    [ITEM_SWIFT_MOCHI] =
    {
        STAT_MOCHI_INFO(Swift),
        .description = COMPOUND_STRING(
            "Raises the base\n"
            "[Speed] stat of one\n"
            "[Pokémon]."),
        .effect = gItemEffect_SpeedMochi,
    },

    [ITEM_FRESH_START_MOCHI] =
    {
        .name = ITEM_NAME("[Fresh-Start Mochi]"),
        .pluralName = ITEM_PLURAL_NAME("[Fresh-Start Mochi]"),
        .description = COMPOUND_STRING(
            "A cake that causes\n"
            "a [Pokémon] to lose\n"
            "all its base stats."),
        MOCHI_INFO,
        .fieldUseFunc = ItemUseOutOfBattle_ResetEVs,
        .effect = gItemEffect_ResetMochi,
        .iconPalette = gItemIconPalette_FreshStartMochi,
    },

    [ITEM_GLIMMERING_CHARM] =
    {
        .name = ITEM_NAME("[Glimmering Charm]"),
        CHARM_INFO,
        .description = COMPOUND_STRING(
            "Increases the\n"
            "number of [Tera]\n"
            "[Shards] from raids."),
        ITEM_ICON(GlimmeringCharm),
    },

    [ITEM_METAL_ALLOY] =
    {
        .name = ITEM_NAME("[Metal Alloy]"),
        .price = EVO_ITEM_PRICE,
        .description = COMPOUND_STRING(
            "A peculiar metal\n"
            "that makes certain\n"
            "[Pokémon] evolve."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_EVOLUTION_ITEM,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_EvolutionStone,
        .effect = gItemEffect_EvoItem,
        ITEM_ICON(MetalAlloy),
    },

    [ITEM_STELLAR_TERA_SHARD] =
    {
        .name = ITEM_NAME("[Stellar Tera Shard]"),
        .price = 0,
        .description = COMPOUND_STRING(
            "Shards that may\n"
            "form when a [Tera]\n"
            "[Pokémon] falls."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_TERA_SHARD,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        ITEM_ICON(StellarTeraShard),
    },

    [ITEM_JUBILIFE_MUFFIN] =
    {
        .name = ITEM_NAME("[Jubilife Muffin]"),
        .price = 250,
        .description = COMPOUND_STRING(
            "A local specialty\n"
            "that heals all\n"
            "status problems."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_STATUS_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_CURE_STATUS,
        .effect = gItemEffect_FullHeal,
        .flingPower = 30,
        ITEM_ICON(JubilifeMuffin),
    },

    [ITEM_REMEDY] =
    {
        .name = ITEM_NAME("[Remedy]"),
        .pluralName = ITEM_PLURAL_NAME("[Remedies]"),
        .price = 150,
        .description = COMPOUND_STRING(
            "A bitter powder\n"
            "that restores HP\n"
            "by 20 points."),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_Remedy,
        .flingPower = 30,
        ITEM_ICON(Remedy),
    },

    [ITEM_FINE_REMEDY] =
    {
        .name = ITEM_NAME("[Fine Remedy]"),
        .pluralName = ITEM_PLURAL_NAME("[Fine Remedies]"),
        .price = 150,
        .description = COMPOUND_STRING(
            "A bitter powder\n"
            "that restores HP\n"
        #if I_HEALTH_RECOVERY >= GEN_7
            "by 60 points."),
        #else
            "by 50 points."),
        #endif
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_FineRemedy,
        .flingPower = 30,
        ITEM_ICON(FineRemedy),
    },

    [ITEM_SUPERB_REMEDY] =
    {
        .name = ITEM_NAME("[Superb Remedy]"),
        .pluralName = ITEM_PLURAL_NAME("[Superb Remedies]"),
        .price = 750,
        .description = COMPOUND_STRING(
            "A bitter powder\n"
            "that restores HP\n"
        #if I_HEALTH_RECOVERY >= GEN_7
            "by 120 points."),
        #else
            "by 200 points."),
        #endif
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_HEALTH_RECOVERY,
        .type = ITEM_USE_PARTY_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_Medicine,
        .battleUsage = EFFECT_ITEM_RESTORE_HP,
        .effect = gItemEffect_SuperbRemedy,
        .flingPower = 30,
        ITEM_ICON(SuperbRemedy),
    },

    [ITEM_AUX_EVASION] =
    {
        .name = ITEM_NAME("[Aux Evasion]"),
        .price = 800,
        .holdEffectParam = X_ITEM_STAGES,
        .description = COMPOUND_STRING(
        #if B_X_ITEMS_BUFF >= GEN_7
            "Sharply raises\n"
            "evasiveness\n"
            "during one battle."),
        #else
            "Raises evasiveness\n"
            "during one battle."),
        #endif
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_AUX_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        //.effect = currently missing
        .iconPic = gItemIcon_AuxBottle,
        .iconPalette = gItemIconPalette_AuxEvasion,
    },

    [ITEM_AUX_GUARD] =
    {
        .name = ITEM_NAME("[Aux Guard]"),
        .price = 400,
        .holdEffectParam = X_ITEM_STAGES,
        .description = COMPOUND_STRING(
        #if B_X_ITEMS_BUFF >= GEN_7
            "Sharply raises\n"
            "defensive stats\n"
            "during one battle."),
        #else
            "Raises [Defense]\n"
            "and [Sp. Def]\n"
            "during one battle."),
        #endif
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_AUX_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        //.effect = currently missing
        .iconPic = gItemIcon_AuxBottle,
        .iconPalette = gItemIconPalette_AuxGuard,
    },

    [ITEM_AUX_POWER] =
    {
        .name = ITEM_NAME("[Aux Power]"),
        .price = 400,
        .holdEffectParam = X_ITEM_STAGES,
        .description = COMPOUND_STRING(
        #if B_X_ITEMS_BUFF >= GEN_7
            "Sharply raises\n"
            "offensive stats\n"
            "during one battle."),
        #else
            "Raises [Attack]\n"
            "and [Sp. Atk]\n"
            "during one battle."),
        #endif
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_AUX_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        //.effect = currently missing
        .iconPic = gItemIcon_AuxBottle,
        .iconPalette = gItemIconPalette_AuxPower,
    },

    [ITEM_AUX_POWERGUARD] =
    {
        .name = ITEM_NAME("[Aux Powerguard]"),
        .price = 1200,
        .holdEffectParam = X_ITEM_STAGES,
        .description = COMPOUND_STRING(
        #if B_X_ITEMS_BUFF >= GEN_7
            "Sharply raises\n"
            "offense & defense\n"
            "during one battle."),
        #else
            "Raises offenses\n"
            "and defenses\n"
            "during one battle."),
        #endif
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_AUX_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        //.effect = currently missing
        ITEM_ICON(AuxPowerguard),
    },

    [ITEM_CHOICE_DUMPLING] =
    {
        .name = ITEM_NAME("[Choice Dumpling]"),
        .price = 1200,
        .description = COMPOUND_STRING("?????"),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_AUX_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        //.effect = currently missing
        ITEM_ICON(ChoiceDumpling),
    },

    [ITEM_SWAP_SNACK] =
    {
        .name = ITEM_NAME("[Swap Snack]"),
        .price = 1200,
        .description = COMPOUND_STRING("?????"),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_AUX_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        //.effect = currently missing
        ITEM_ICON(SwapSnack),
    },

    [ITEM_TWICE_SPICED_RADISH] =
    {
        .name = ITEM_NAME("[Twice-Spiced Radish]"),
        .pluralName = ITEM_PLURAL_NAME("[Twice-Spiced Radishes]"),
        .price = 1600,
        .description = COMPOUND_STRING("?????"),
        .pocket = POCKET_ITEMS,
        .sortType = ITEM_TYPE_AUX_ITEM,
        .type = ITEM_USE_BAG_MENU,
        .fieldUseFunc = ItemUseOutOfBattle_CannotUse,
        //.effect = currently missing
        ITEM_ICON(TwiceSpicedRadish),
    },

    [ITEM_POKESHI_DOLL] =
    {
        .name = ITEM_NAME("[Pokéshi Doll]"),
        .price = 2000,
        .description = COMPOUND_STRING(
            "A wooden toy in the\n"
            "image of a [Pokémon].\n"
            "It can be sold."),
        TREASURE_INFO,
        .battleUsage = EFFECT_ITEM_ESCAPE,
        ITEM_ICON(PokeshiDoll),
    },
};

#undef ITEM_NAME
#undef ITEM_PLURAL_NAME
