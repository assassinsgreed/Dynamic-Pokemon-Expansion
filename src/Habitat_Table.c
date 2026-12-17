#include "defines.h"

struct Habitat
{
	const struct HabitatPage* page;
	u32 numPages;
};

struct HabitatPage
{
	const u16* mons;
	u32 numMons;
};

// Grassland
const u16 gGrasslandPage1[] =
{
	SPECIES_BIDOOF,		// 1
	SPECIES_BIBAREL,	// 2
};

const u16 gGrasslandPage2[] =
{
	SPECIES_SUNKERN,	// 6
	SPECIES_SUNFLORA,	// 7
};

const u16 gGrasslandPage3[] =
{
	SPECIES_YAMPER,			// 8
	SPECIES_BOLTUND,		// 9
};

const u16 gGrasslandPage4[] =
{
	SPECIES_BUDEW,		// 10
	SPECIES_ROSELIA,	// 11
	SPECIES_ROSERADE,	// 12
};

const u16 gGrasslandPage5[] =
{
	SPECIES_GRUBBIN,	// 13
	SPECIES_CHARJABUG,	// 14
	SPECIES_VIKAVOLT,	// 15
};

const u16 gGrasslandPage6[] =
{
	SPECIES_NICKIT,		// 18
	SPECIES_THIEVUL,	// 19
};

const u16 gGrasslandPage7[] =
{
	SPECIES_NIDORAN_M,	// 20
	SPECIES_NIDORINO,	// 21
	SPECIES_NIDOKING,	// 22
};

const u16 gGrasslandPage8[] =
{
	SPECIES_BLIPBUG,	// 23
	SPECIES_DOTTLER,	// 24
	SPECIES_ORBEETLE,	// 25
};

const u16 gGrasslandPage9[] =
{
	SPECIES_PIKIPEK,	// 26
	SPECIES_TRUMBEAK,	// 27
	SPECIES_TOUCANNON,	// 28
};

const u16 gGrasslandPage10[] =
{
	SPECIES_BUNEARY,	// 36
	SPECIES_LOPUNNY,	// 37
};

const u16 gGrasslandPage11[] =
{
	SPECIES_LILLIPUP,	// 56
	SPECIES_HERDIER,	// 57
	SPECIES_STOUTLAND,	// 58
};

const u16 gGrasslandPage12[] =
{
	SPECIES_FARFETCHD_G,	// 63
	SPECIES_SIRFETCHD,		// 64
	SPECIES_FARFETCHD,      // 63
};

const u16 gGrasslandPage13[] =
{
	SPECIES_FLETCHLING,		// 65 
	SPECIES_FLETCHINDER,	// 66
	SPECIES_TALONFLAME,		// 67
};

const u16 gGrasslandPage14[] =
{
	SPECIES_FLABEBE,	// 68
	SPECIES_FLOETTE,	// 69
	SPECIES_FLORGES,	// 70
};

const u16 gGrasslandPage15[] =
{
	SPECIES_FLABEBE_BLUE,	// 68
	SPECIES_FLOETTE_BLUE,	// 69
	SPECIES_FLORGES_BLUE,	// 70
};

const u16 gGrasslandPage16[] =
{
	SPECIES_FLABEBE_ORANGE,	// 68
	SPECIES_FLOETTE_ORANGE,	// 69
	SPECIES_FLORGES_ORANGE,	// 70
};

const u16 gGrasslandPage17[] =
{
	SPECIES_FLABEBE_YELLOW,	// 68
	SPECIES_FLOETTE_YELLOW,	// 69
	SPECIES_FLORGES_YELLOW,	// 70
};

const u16 gGrasslandPage18[] =
{
	SPECIES_FLABEBE_WHITE,	// 68
	SPECIES_FLOETTE_WHITE,	// 69
	SPECIES_FLORGES_WHITE,	// 70
};

const u16 gGrasslandPage19[] =
{
	SPECIES_CASTFORM,	// 91
};

const u16 gGrasslandPage20[] =
{
	SPECIES_MAREEP,		// 191
	SPECIES_FLAAFFY,	// 192
	SPECIES_AMPHAROS,	// 193
};

const u16 gGrasslandPage21[] =
{
	SPECIES_MUDBRAY,	// 197
	SPECIES_MUDSDALE,	// 198
};

const u16 gGrasslandPage22[] =
{
	SPECIES_SKIDDO,	// 204
	SPECIES_GOGOAT,	// 205
};

const u16 gGrasslandPage23[] =
{
	SPECIES_PACHIRISU,		// 211
	SPECIES_MORPEKO,		// 238
	// SPECIES_MORPEKO_HANGRY,	// 238
};

const u16 gGrasslandPage24[] =
{
	SPECIES_LITLEO,		// 284
	SPECIES_PYROAR,		// 285
	SPECIES_KANGASKHAN,	// 286
};

const u16 gGrasslandPage25[] =
{
	SPECIES_BULBASAUR,	// 301
	SPECIES_IVYSAUR,	// 302
	SPECIES_VENUSAUR,	// 303
};

const u16 gGrasslandPage26[] =
{
	SPECIES_CHIKORITA,	// 310
	SPECIES_BAYLEEF,	// 311
	SPECIES_MEGANIUM,	// 312
};

const u16 gGrasslandPage27[] =
{
	SPECIES_CYNDAQUIL,	// 313
	SPECIES_QUILAVA,	// 314
	SPECIES_TYPHLOSION,	// 315
	SPECIES_TYPHLOSION_H, // 315 - Alt
};

const u16 gGrasslandPage28[] =
{
	SPECIES_TORCHIC,	// 322
	SPECIES_COMBUSKEN,	// 323
	SPECIES_BLAZIKEN,	// 324
};

const u16 gGrasslandPage29[] =
{
	SPECIES_TURTWIG,	// 328
	SPECIES_GROTLE,		// 329
	SPECIES_TORTERRA,	// 330
};

const u16 gGrasslandPage30[] =
{
	SPECIES_SNIVY,		// 337
	SPECIES_SERVINE,	// 338
	SPECIES_SERPERIOR,	// 339
};

// Forest
const u16 gForestPage1[] =
{
	SPECIES_MORELULL,	// 29
	SPECIES_SHIINOTIC,	// 30
};

const u16 gForestPage2[] =
{
	SPECIES_HOOTHOOT,	// 31
	SPECIES_NOCTOWL,	// 32
};

const u16 gForestPage3[] =
{
	SPECIES_PICHU,		// 33
	SPECIES_PIKACHU,	// 34
	SPECIES_RAICHU,		// 35
	SPECIES_RAICHU_A,   // 35
	// SPECIES_PIKACHU_CAP_ORIGINAL,	// 34
};

const u16 gForestPage4[] =
{
	SPECIES_SHROOMISH,	// 38
	SPECIES_BRELOOM,	// 39
};

const u16 gForestPage5[] =
{
	SPECIES_BONSLY,		// 40
	SPECIES_SUDOWOODO,	// 41
};

const u16 gForestPage6[] =
{
	SPECIES_VENIPEDE,	// 42
	SPECIES_WHIRLIPEDE,	// 43
	SPECIES_SCOLIPEDE,	// 44
};

const u16 gForestPage7[] =
{
	SPECIES_SLAKOTH,	// 45
	SPECIES_VIGOROTH,	// 46
	SPECIES_SLAKING,	// 47
};

const u16 gForestPage8[] =
{
	SPECIES_CUTIEFLY,	// 71
	SPECIES_RIBOMBEE,	// 72
};

const u16 gForestPage9[] =
{
	SPECIES_COMBEE,		// 79
	SPECIES_VESPIQUEN,	// 80
};

const u16 gForestPage10[] =
{
	SPECIES_NINCADA,	// 106
	SPECIES_NINJASK,	// 107
	SPECIES_SHEDINJA,	// 108
};

const u16 gForestPage11[] =
{
	SPECIES_SNEASEL,	// 133
	SPECIES_WEAVILE,	// 134
	SPECIES_SNEASEL_H,	// 133 - Alt
	SPECIES_SNEASLER,	// 692 (Not in dex count)
};

const u16 gForestPage12[] =
{
	SPECIES_FOONGUS,	// 152
	SPECIES_AMOONGUSS,	// 153
};

const u16 gForestPage13[] =
{
	SPECIES_HATENNA,	// 167
	SPECIES_HATTREM,	// 168
	SPECIES_HATTERENE,	// 169
};

const u16 gForestPage14[] =
{
	SPECIES_ORANGURU,	// 170
	SPECIES_PASSIMIAN,	// 171
};

const u16 gForestPage15[] =
{
	SPECIES_COTTONEE,	// 179
	SPECIES_WHIMSICOTT,	// 180
};

const u16 gForestPage16[] =
{
	SPECIES_TOGEPI,		// 194
	SPECIES_TOGETIC,	// 195
	SPECIES_TOGEKISS,	// 196
};

const u16 gForestPage17[] =
{
	SPECIES_DUSKULL,	// 226
	SPECIES_DUSCLOPS,	// 227
	SPECIES_DUSKNOIR,	// 228
};

const u16 gForestPage18[] =
{
	SPECIES_EMOLGA,		// 229
	SPECIES_HERACROSS,	// 232
};

const u16 gForestPage19[] =
{
	SPECIES_ZORUA,		// 253
	SPECIES_ZOROARK,	// 254
	SPECIES_ZORUA_H,	// 253 - Alt
	SPECIES_ZOROARK_H,	// 254 - Alt
};

const u16 gForestPage20[] =
{
	SPECIES_PHANTUMP,	// 258
	SPECIES_TREVENANT,	// 259
	SPECIES_COMFEY,		// 278
};

const u16 gForestPage21[] =
{
	SPECIES_SHAYMIN,		// 292
	// SPECIES_SHAYMIN_SKY,	// 292
};

const u16 gForestPage22[] =
{
	SPECIES_TREECKO,	// 319
	SPECIES_GROVYLE,	// 320
	SPECIES_SCEPTILE,	// 321
};

const u16 gForestPage23[] =
{
	SPECIES_CHIMCHAR,	// 331
	SPECIES_MONFERNO,	// 332
	SPECIES_INFERNAPE,	// 333
};

const u16 gForestPage24[] =
{
	SPECIES_CHESPIN,	// 346
	SPECIES_QUILLADIN,	// 347
	SPECIES_CHESNAUGHT,	// 348
};

const u16 gForestPage25[] =
{
	SPECIES_ROWLET,		// 355
	SPECIES_DARTRIX,	// 356
	SPECIES_DECIDUEYE,	// 357
	SPECIES_DECIDUEYE_H // 357 - Alt
};

const u16 gForestPage26[] =
{
	SPECIES_GROOKEY,	// 364
	SPECIES_THWACKEY,	// 365
	SPECIES_RILLABOOM,	// 366
};

// Water's Edge
const u16 gWatersEdgePage1[] =
{
	SPECIES_CORPHISH,	// 100
	SPECIES_CRAWDAUNT,	// 101
};

const u16 gWatersEdgePage2[] =
{
	SPECIES_MAGIKARP,	// 102
	SPECIES_GYARADOS,	// 103
};

const u16 gWatersEdgePage3[] =
{
	SPECIES_DRATINI,	// 208
	SPECIES_DRAGONAIR,	// 209
	SPECIES_DRAGONITE,	// 210
};

const u16 gWatersEdgePage4[] =
{
	SPECIES_GOOMY,		// 220
	SPECIES_SLIGGOO,	// 221
	SPECIES_GOODRA,		// 222
};

const u16 gWatersEdgePage5[] =
{
	SPECIES_SLIGGOO_H,	// 221 - Alt
	SPECIES_GOODRA_H,	// 222 - Alt
};

const u16 gWatersEdgePage6[] =
{
	SPECIES_SHELLOS,		// 223
	SPECIES_GASTRODON,		// 224
	SPECIES_SHELLOS_EAST,	// 223
	SPECIES_GASTRODON_EAST,	// 224
};

const u16 gWatersEdgePage7[] =
{
	SPECIES_PINCURCHIN,	// 237
	SPECIES_STUNFISK_G,	// 239
	SPECIES_STUNFISK,	// 239
};

const u16 gWatersEdgePage8[] =
{
	SPECIES_BINACLE,	// 243
	SPECIES_BARBARACLE,	// 244
};

const u16 gWatersEdgePage9[] =
{
	SPECIES_SANDYGAST,	// 260
	SPECIES_PALOSSAND,	// 261
};

const u16 gWatersEdgePage10[] =
{
	SPECIES_SLOWPOKE,	// 262
	SPECIES_SLOWBRO,	// 263
	SPECIES_SLOWKING,	// 264
};

const u16 gWatersEdgePage11[] =
{
	SPECIES_SLOWPOKE_G,	// 262
	SPECIES_SLOWBRO_G,	// 263
	SPECIES_SLOWKING_G,	// 264
};

const u16 gWatersEdgePage12[] =
{
	SPECIES_SQUIRTLE,	// 307
	SPECIES_WARTORTLE,	// 308
	SPECIES_BLASTOISE,	// 309
};

const u16 gWatersEdgePage13[] =
{
	SPECIES_TOTODILE,	// 316
	SPECIES_CROCONAW,	// 317
	SPECIES_FERALIGATR,	// 318
};

const u16 gWatersEdgePage14[] =
{
	SPECIES_MUDKIP,		// 325
	SPECIES_MARSHTOMP,	// 326
	SPECIES_SWAMPERT,	// 327
};

const u16 gWatersEdgePage15[] =
{
	SPECIES_PIPLUP,		// 334
	SPECIES_PRINPLUP,	// 335
	SPECIES_EMPOLEON,	// 336
};

const u16 gWatersEdgePage16[] =
{
	SPECIES_OSHAWOTT,	// 343
	SPECIES_DEWOTT,		// 344
	SPECIES_SAMUROTT,	// 345
	SPECIES_SAMUROTT_H // 345 - Alt
};

const u16 gWatersEdgePage17[] =
{
	SPECIES_FROAKIE,		// 352
	SPECIES_FROGADIER,		// 353
	SPECIES_GRENINJA,		// 354
	// SPECIES_ASHGRENINJA,	// 354
};

const u16 gWatersEdgePage18[] =
{
	SPECIES_POPPLIO,	// 361
	SPECIES_BRIONNE,	// 362
	SPECIES_PRIMARINA,	// 363
};

const u16 gWatersEdgePage19[] =
{
	SPECIES_SOBBLE,		// 370
	SPECIES_DRIZZILE,	// 371
	SPECIES_INTELEON,	// 372
};

// Sea
const u16 gSeaPage1[] =
{
	SPECIES_CHINCHOU,	// 59
	SPECIES_LANTURN,	// 60
};

const u16 gSeaPage2[] =
{
	SPECIES_WINGULL,	// 85
	SPECIES_PELIPPER,	// 86
};

const u16 gSeaPage3[] =
{
	SPECIES_FRILLISH,	// 150
	SPECIES_JELLICENT,	// 151
};

const u16 gSeaPage4[] =
{
	SPECIES_LILEEP,		// 173
	SPECIES_CRADILY,	// 174
};

const u16 gSeaPage5[] =
{
	SPECIES_SHELLDER,	// 175
	SPECIES_CLOYSTER,	// 176
};

const u16 gSeaPage6[] =
{
	SPECIES_HORSEA,		// 215
	SPECIES_SEADRA,		// 216
	SPECIES_KINGDRA,	// 217
};

const u16 gSeaPage7[] =
{
	SPECIES_CARVANHA,	// 230
	SPECIES_SHARPEDO,	// 231
	SPECIES_DHELMISE,	// 236
};

const u16 gSeaPage8[] =
{
	SPECIES_MAREANIE,	// 249
	SPECIES_TOXAPEX,	// 250
};

const u16 gSeaPage9[] =
{
	SPECIES_LAPRAS,		// 255
};

const u16 gSeaPage10[] =
{
	SPECIES_CORSOLA_G,	// 265
	SPECIES_CURSOLA,	// 266
	SPECIES_CORSOLA,	// 265
};

const u16 gSeaPage11[] =
{
	SPECIES_KYOGRE,		// 293
};

// Cave
const u16 gCavePage1[] =
{
	SPECIES_ZUBAT, 	// 48
	SPECIES_GOLBAT,	// 49
	SPECIES_CROBAT, // 50
};

const u16 gCavePage2[] =
{
	SPECIES_DRILBUR,	// 51
	SPECIES_EXCADRILL,	// 52
};

const u16 gCavePage3[] =
{
	SPECIES_ROGGENROLA,	// 53
	SPECIES_BOLDORE,	// 54
	SPECIES_GIGALITH,	// 55
};

const u16 gCavePage4[] =
{
	SPECIES_FERROSEED,	// 77
	SPECIES_FERROTHORN,	// 78
};

const u16 gCavePage5[] =
{
	SPECIES_WYNAUT,		// 109
	SPECIES_WOBBUFFET,	// 110
	SPECIES_CARBINK,	// 111
};

const u16 gCavePage6[] =
{
	SPECIES_KLINK,		// 112
	SPECIES_KLANG,		// 113
	SPECIES_KLINKLANG,	// 114
};

const u16 gCavePage7[] =
{
	SPECIES_SABLEYE,	// 115
	SPECIES_MAWILE,		// 116
};

const u16 gCavePage8[] =
{
	SPECIES_JANGMO_O,	// 118
	SPECIES_HAKAMO_O,	// 119
	SPECIES_KOMMO_O,	// 120
};

const u16 gCavePage9[] =
{
	SPECIES_CUBCHOO,	// 121
	SPECIES_BEARTIC,	// 122
};

const u16 gCavePage10[] =
{
	SPECIES_SWINUB,		// 123
	SPECIES_PILOSWINE,	// 124
	SPECIES_MAMOSWINE,	// 125
};

const u16 gCavePage11[] =
{
	SPECIES_SNORUNT,	// 126
	SPECIES_GLALIE,		// 127
	SPECIES_FROSLASS,	// 128
};

const u16 gCavePage12[] =
{
	SPECIES_LARVESTA,	// 141
	SPECIES_VOLCARONA,	// 142
};

const u16 gCavePage13[] =
{
	SPECIES_ROLYCOLY,	// 144
	SPECIES_CARKOL,		// 145
	SPECIES_COALOSSAL,	// 146
};

const u16 gCavePage14[] =
{
	SPECIES_SHIELDON,	// 154
	SPECIES_BASTIODON,	// 155
};

const u16 gCavePage15[] =
{
	SPECIES_MISDREAVUS,	// 240
	SPECIES_MISMAGIUS,	// 241
};

const u16 gCavePage16[] =
{
	SPECIES_GIBLE,		// 244
	SPECIES_GABITE,		// 245
	SPECIES_GARCHOMP,	// 246
};

const u16 gCavePage17[] =
{
	SPECIES_BERGMITE,	// 274
	SPECIES_AVALUGG,	// 275
	SPECIES_AVALUGG_H   // 275 - Alt
};

const u16 gCavePage18[] =
{
	SPECIES_JOLTIK,		// 281
	SPECIES_GALVANTULA,	// 282
};

// Mountains
const u16 gMountainPage1[] =
{
	SPECIES_ROCKRUFF,		// 16
	SPECIES_LYCANROC,		// 17
	SPECIES_LYCANROC_N,		// 17 - Alt
	SPECIES_LYCANROC_DUSK,	// 17 - Alt
};

const u16 gMountainPage2[] =
{
	SPECIES_VULLABY,	// 89
	SPECIES_MANDIBUZZ,	// 90
};

const u16 gMountainPage3[] =
{
	SPECIES_INKAY,		// 104
	SPECIES_MALAMAR,	// 105
	SPECIES_SHUCKLE,	// 117
};

const u16 gMountainPage4[] =
{
	SPECIES_NOIBAT,		// 129
	SPECIES_NOIVERN,	// 130
};

const u16 gMountainPage5[] =
{
	SPECIES_TYRUNT,		// 131
	SPECIES_TYRANTRUM,	// 132
};

const u16 gMountainPage6[] =
{
	SPECIES_SNOM,		// 135
	SPECIES_FROSMOTH,	// 136
};

const u16 gMountainPage7[]=
{
	SPECIES_MINIOR_SHIELD,	// 143
	// SPECIES_MINIOR_RED,		// 143
	// SPECIES_MINIOR_BLUE,	// 143
	// SPECIES_MINIOR_ORANGE,	// 143
};

// const u16 gMountainPage8[]=
// {
// 	SPECIES_MINIOR_YELLOW,	// 143
// 	SPECIES_MINIOR_INDIGO,	// 143
// 	SPECIES_MINIOR_GREEN,	// 143
// };

const u16 gMountainPage9[] =
{
	SPECIES_SALANDIT,	// 148
	SPECIES_SALAZZLE,	// 149
};

const u16 gMountainPage10[] =
{
	SPECIES_TIMBURR,	// 156
	SPECIES_GURDURR,	// 157
	SPECIES_CONKELDURR,	// 158
};

const u16 gMountainPage11[] =
{
	SPECIES_AMAURA,		// 159
	SPECIES_AURORUS,	// 160
};

const u16 gMountainPage12[] =
{
	SPECIES_TURTONATOR,	// 161
	SPECIES_SLUGMA,		// 165
	SPECIES_MAGCARGO,	// 166
	SPECIES_TORKOAL,	// 172
};

const u16 gMountainPage13[] =
{
	SPECIES_MIENFOO,	// 202
	SPECIES_MIENSHAO,	// 203
};

const u16 gMountainPage14[] =
{
	SPECIES_RIOLU,		// 206
	SPECIES_LUCARIO,	// 207
	SPECIES_CROAGUNK,	// 218
	SPECIES_TOXICROAK,	// 219
};

const u16 gMountainPage15[] =
{
	SPECIES_CRABRAWLER,		// 256
	SPECIES_CRABOMINABLE,	// 257
};

const u16 gMountainPage16[] =
{
	SPECIES_MANKEY,		// 272
	SPECIES_PRIMEAPE,	// 273
};

const u16 gMountainPage17[] =
{
	SPECIES_STONJOURNER,	// 276
	SPECIES_DELIBIRD,		// 277
	SPECIES_CUFANT,			// 279
	SPECIES_COPPERAJAH,		// 280
};

const u16 gMountainPage18[] =
{
	SPECIES_CARNIVINE,	// 283
	SPECIES_DURALUDON,	// 287
};

const u16 gMountainPage19[] =
{
	SPECIES_ARTICUNO_G,	// 288
	SPECIES_ZAPDOS_G,	// 289
	SPECIES_MOLTRES_G,	// 290
};

const u16 gMountainPage20[] =
{
	SPECIES_JIRACHI,	// 291
};

const u16 gMountainPage21[] =
{
	SPECIES_CHARMANDER,	// 304
	SPECIES_CHARMELEON,	// 305
	SPECIES_CHARIZARD,	// 306
};

// Rough Terrain
const u16 gRoughTerrainPage1[] =
{
	SPECIES_ROOKIDEE,		// 3
	SPECIES_CORVISQUIRE,	// 4
	SPECIES_CORVIKNIGHT,	// 5
};

const u16 gRoughTerrainPage2[] =
{
	SPECIES_SCRAGGY,	// 81
	SPECIES_SCRAFTY,	// 82
};

const u16 gRoughTerrainPage3[] =
{
	SPECIES_CACNEA,		// 83
	SPECIES_CACTURNE,	// 84
};

const u16 gRoughTerrainPage4[] =
{
	SPECIES_HELIOPTILE,	// 87
	SPECIES_HELIOLISK,	// 88
};

const u16 gRoughTerrainPage5[] =
{
	SPECIES_TRAPINCH,	// 92
	SPECIES_VIBRAVA,	// 93
	SPECIES_FLYGON,		// 94
};

const u16 gRoughTerrainPage6[] =
{
	SPECIES_SANDILE,	// 95
	SPECIES_KROKOROK,	// 96
	SPECIES_KROOKODILE,	// 97
};

const u16 gRoughTerrainPage7[] =
{
	SPECIES_HIPPOPOTAS,	// 98
	SPECIES_HIPPOWDON,	// 99
};

const u16 gRoughTerrainPage8[] =
{
	SPECIES_DARUMAKA_G,			// 137
	SPECIES_DARMANITAN_G,		// 138
	// SPECIES_DARMANITAN_G_ZEN,	// 138
	SPECIES_DARUMAKA,			// 137
	SPECIES_DARMANITAN,	     	// 138
};

const u16 gRoughTerrainPage9[] =
{
	SPECIES_HOUNDOUR,	// 139
	SPECIES_HOUNDOOM,	// 140
};

const u16 gRoughTerrainPage10[] =
{
	SPECIES_SKARMORY,	// 147
};

const u16 gRoughTerrainPage11[] =
{
	SPECIES_SIZZLIPEDE,		// 177
	SPECIES_CENTISKORCH,	// 178
};

const u16 gRoughTerrainPage12[] =
{
	SPECIES_YAMASK,		// 233
	SPECIES_COFAGRIGUS,	// 234
	SPECIES_YAMASK_G,	// 233
	SPECIES_RUNERIGUS,	// 235
};

const u16 gRoughTerrainPage13[] =
{
	SPECIES_FALINKS,	// 267
	SPECIES_PAWNIARD,	// 268
	SPECIES_BISHARP,	// 269
};

const u16 gRoughTerrainPage14[] =
{
	SPECIES_GROUDON,	// 294
};

const u16 gRoughTerrainPage15[] =
{
	SPECIES_VOLCANION,	// 295
};

// Urban
const u16 gUrbanPage1[] =
{
	SPECIES_RATTATA_A,	// 61
	SPECIES_RATICATE_A,	// 62
	SPECIES_RATTATA,	// 61
	SPECIES_RATICATE,	// 62
};

const u16 gUrbanPage2[] =
{
	SPECIES_RALTS,		// 73
	SPECIES_KIRLIA,		// 74
	SPECIES_GARDEVOIR,	// 75
	SPECIES_GALLADE,	// 76
};

const u16 gUrbanPage3[] =
{
	SPECIES_MIME_JR_G,	// 162
	SPECIES_MR_MIME_G,	// 163
	SPECIES_MR_RIME,	// 164
};

const u16 gUrbanPage4[] =
{
	SPECIES_MIME_JR,	// 162
	SPECIES_MR_MIME,	// 163
	SPECIES_DITTO,		// 181
};

const u16 gUrbanPage5[] =
{
	SPECIES_EEVEE,		// 182
	SPECIES_VAPOREON,	// 183
	SPECIES_JOLTEON,	// 184
	SPECIES_FLAREON,	// 185
};

const u16 gUrbanPage6[] =
{
	SPECIES_ESPEON,		// 186
	SPECIES_UMBREON,	// 187
};

const u16 gUrbanPage7[] =
{
	SPECIES_LEAFEON,	// 188
	SPECIES_GLACEON,	// 189
	SPECIES_SYLVEON,	// 190
};

const u16 gUrbanPage8[] =
{
	SPECIES_HAPPINY,	// 199
	SPECIES_CHANSEY,	// 200
	SPECIES_BLISSEY,	// 201
};

const u16 gUrbanPage9[] =
{
	SPECIES_ROTOM,		// 212
	// SPECIES_ROTOM_HEAT,	// 212
	// SPECIES_ROTOM_WASH,	// 212
};

// const u16 gUrbanPage10[] =
// {
// 	SPECIES_ROTOM_FROST,	// 212
// 	SPECIES_ROTOM_FAN,		// 212
// 	SPECIES_ROTOM_MOW,		// 212
// };

const u16 gUrbanPage11[] =
{
	SPECIES_TOXEL,				// 213
	SPECIES_TOXTRICITY,			// 214
	SPECIES_TOXTRICITY_LOW_KEY,	// 214
};

const u16 gUrbanPage12[] =
{
	SPECIES_MIMIKYU,		// 225
	// SPECIES_MIMIKYU_BUSTED,	// 225
};

const u16 gUrbanPage13[] =
{
	SPECIES_GRIMER_A,	// 242
	SPECIES_MUK_A,		// 243
	SPECIES_GRIMER,     // 242
	SPECIES_MUK,        // 243
};

const u16 gUrbanPage14[] = 
{
	SPECIES_KOFFING_G,	// 251
	SPECIES_WEEZING_G,	// 252
	SPECIES_KOFFING,	// 251
	SPECIES_WEEZING,	// 252
};

const u16 gUrbanPage15[] =
{
	SPECIES_ELGYEM,		// 270
	SPECIES_BEHEEYEM,	// 271
};

const u16 gUrbanPage16[] =
{
	SPECIES_TEPIG,		// 340
	SPECIES_PIGNITE,	// 341
	SPECIES_EMBOAR,		// 342
};

const u16 gUrbanPage17[] =
{
	SPECIES_FENNEKIN,	// 349
	SPECIES_BRAIXEN,	// 350
	SPECIES_DELPHOX,	// 351
};

const u16 gUrbanPage18[] =
{
	SPECIES_LITTEN,		// 358
	SPECIES_TORRACAT,	// 359
	SPECIES_INCINEROAR,	// 360
};

const u16 gUrbanPage19[] =
{
	SPECIES_SCORBUNNY,	// 367
	SPECIES_RABOOT,		// 368
	SPECIES_CINDERACE,	// 369
};

// Rare
const u16 gRarePage1[] =
{
	SPECIES_ZERAORA,	// 296
};

const u16 gRarePage2[] =
{
	SPECIES_GLASTRIER,	// 297
};

const u16 gRarePage3[] =
{
	SPECIES_MELTAN,		// 298
	SPECIES_MELMETAL,	// 299
};

const u16 gRarePage4[] =
{
	SPECIES_VICTINI,	// 300
};

const u16 gRarePage5[] =
{
	SPECIES_COSMOG,		// 373
	SPECIES_COSMOEM,	// 374
	SPECIES_SOLGALEO,	// 375
	SPECIES_LUNALA,		// 376
};

const u16 gRarePage6[] =
{
	SPECIES_NIHILEGO,	// 377
	SPECIES_BUZZWOLE,	// 378
	SPECIES_PHEROMOSA,	// 379
	SPECIES_XURKITREE,	// 380
};

const u16 gRarePage7[] =
{
	SPECIES_CELESTEELA,	// 381
	SPECIES_KARTANA,	// 382
	SPECIES_GUZZLORD,	// 383
};

const u16 gRarePage8[] =
{
	SPECIES_NECROZMA,				// 384
	SPECIES_NECROZMA_DUSK_MANE,		// 384
	SPECIES_NECROZMA_DAWN_WINGS,	// 384
	SPECIES_NECROZMA_ULTRA,			// 384
};

const u16 gRarePage9[] =
{
	SPECIES_POIPOLE,		// 385
	SPECIES_NAGANADEL,		// 386
	SPECIES_STAKATAKA,		// 387
	SPECIES_BLACEPHALON,	// 388
};

const u16 gRarePage10[] =
{
	SPECIES_TYPE_NULL,		// 389
	SPECIES_SILVALLY,		// 390
};

// Divergent-dex mons (shared table; hidden in normal mode by the seen-filter). Extend as the divergent dex grows.
// These MUST be defined to get at-capture time dex entries

const u16 gGrasslandDivergentPage1[] =
{
	SPECIES_ZIGZAGOON_G, // 1
	SPECIES_LINOONE_G, // 2
	SPECIES_OBSTAGOON, // 3
};

const u16 gGrasslandDivergentPage2[] =
{
	SPECIES_ZIGZAGOON, // 1 - alt
	SPECIES_LINOONE, // 2 - alt
};

const u16 gGrasslandDivergentPage3[] =
{
	SPECIES_STARLY, // 3
	SPECIES_STARAVIA, // 4
	SPECIES_STARAPTOR, // 5
};

const u16 gGrasslandDivergentPage4[] =
{
	SPECIES_SHINX, // 12
	SPECIES_LUXIO, // 13
	SPECIES_LUXRAY, // 14
};

const u16 gGrasslandDivergentPage5[] =
{
	SPECIES_SENTRET, // 39
	SPECIES_FURRET, // 40
};

const u16 gGrasslandDivergentPage6[] =
{
	SPECIES_HOPPIP, // 45
	SPECIES_SKIPLOOM, // 46
	SPECIES_JUMPLUFF, // 47
};

const u16 gGrasslandDivergentPage7[] =
{
	SPECIES_BUNNELBY, // 59
	SPECIES_DIGGERSBY, // 60
	SPECIES_BLITZLE, // 70
	SPECIES_ZEBSTRIKA, // 71
};

const u16 gGrasslandDivergentPage8[] =
{
	SPECIES_VULPIX, // 135
	SPECIES_NINETALES, // 136
	SPECIES_VULPIX_A, // 135 - Alt
	SPECIES_NINETALES_A, // 136 - Alt
};

const u16 gGrasslandDivergentPage9[] =
{
	SPECIES_ELECTRIKE, // 150
	SPECIES_MANECTRIC, // 151
	SPECIES_STUFFUL, // 152
	SPECIES_BEWEAR, // 153
};

const u16 gGrasslandDivergentPage10[] =
{
	SPECIES_ELEKID, // 163
	SPECIES_ELECTABUZZ, // 164
	SPECIES_ELECTIVIRE, // 165
};

const u16 gGrasslandDivergentPage11[] =
{
	SPECIES_GULPIN, // 176
	SPECIES_SWALOT, // 177
	SPECIES_KRICKETOT, // 9
	SPECIES_KRICKETUNE, // 10
};

const u16 gGrasslandDivergentPage12[] =
{
	SPECIES_PANCHAM, // 184
	SPECIES_PANGORO, // 185
};

const u16 gGrasslandDivergentPage13[] =
{
	SPECIES_ODDISH, // 195
	SPECIES_GLOOM, // 196
	SPECIES_VILEPLUME, // 197
	SPECIES_BELLOSSOM, // 198
};

const u16 gGrasslandDivergentPage14[] =
{
	SPECIES_TANGELA, // 213
	SPECIES_TANGROWTH, // 214
};

const u16 gGrasslandDivergentPage15[] =
{
	SPECIES_PONYTA, // 215
	SPECIES_RAPIDASH, // 216
	SPECIES_PONYTA_G, // 215 - Alt
	SPECIES_RAPIDASH_G, // 216 - Alt
};

const u16 gGrasslandDivergentPage16[] =
{
	SPECIES_SPRITZEE, // 217
	SPECIES_AROMATISSE, // 218
};

const u16 gGrasslandDivergentPage17[] =
{
	SPECIES_GROWLITHE, // 221
	SPECIES_ARCANINE, // 222
	SPECIES_GROWLITHE_H, // 221 - Alt
	SPECIES_ARCANINE_H,	 // 222 - Alt
};

const u16 gGrasslandDivergentPage18[] =
{
	SPECIES_ZANGOOSE, // 271
	SPECIES_SEVIPER, // 272
};

const u16 gGrasslandDivergentPage19[] =
{
	SPECIES_SCYTHER, // 280
	SPECIES_SCIZOR, // 281
	SPECIES_KLEAVOR, // 691 (not added to dex count)
};

const u16 gGrasslandDivergentPage20[] =
{
	SPECIES_BOUFFALANT, // 285
};

const u16 gForestDivergentPage1[] =
{
	SPECIES_SPINARAK, // 10
	SPECIES_ARIADOS, // 11
};

const u16 gForestDivergentPage2[] =
{
	SPECIES_BOUNSWEET, // 28
	SPECIES_STEENEE, // 29
	SPECIES_TSAREENA, // 30
};

const u16 gForestDivergentPage3[] =
{
	SPECIES_FOMANTIS, // 37
	SPECIES_LURANTIS, // 38
};

const u16 gForestDivergentPage4[] =
{
	SPECIES_SEWADDLE, // 48
	SPECIES_SWADLOON, // 49
	SPECIES_LEAVANNY, // 50
};

const u16 gForestDivergentPage5[] =
{
	SPECIES_WEEDLE, // 51
	SPECIES_KAKUNA, // 52
	SPECIES_BEEDRILL, // 53
};

const u16 gForestDivergentPage6[] =
{
	SPECIES_CATERPIE, // 54
	SPECIES_METAPOD, // 55
	SPECIES_BUTTERFREE, // 56
};

const u16 gForestDivergentPage7[] =
{
	SPECIES_PANSAGE, // 57
	SPECIES_SIMISAGE, // 58
};

const u16 gForestDivergentPage8[] =
{
	SPECIES_DRIFLOON, // 61
	SPECIES_DRIFBLIM, // 62
};

const u16 gForestDivergentPage9[] =
{
	SPECIES_PIDGEY, // 67
	SPECIES_PIDGEOTTO, // 68
	SPECIES_PIDGEOT, // 69
};

const u16 gForestDivergentPage10[] =
{
	SPECIES_NATU, // 98
	SPECIES_XATU, // 99
	SPECIES_HAWLUCHA, // 176
};

const u16 gForestDivergentPage11[] =
{
	SPECIES_ORICORIO, // 125
	SPECIES_ORICORIO_Y, // 125 - Alt
	SPECIES_ORICORIO_P, // 125 - Alt
	SPECIES_ORICORIO_S, // 125 - Alt
};

const u16 gForestDivergentPage12[] =
{
	SPECIES_DEERLING, // 133
	SPECIES_DEERLING_SUMMER, // 133
	SPECIES_DEERLING_AUTUMN, // 133
	SPECIES_DEERLING_WINTER, // 133
};

const u16 gForestDivergentPage13[] =
{
	SPECIES_SAWSBUCK, // 134
	SPECIES_SAWSBUCK_SUMMER, // 134
	SPECIES_SAWSBUCK_AUTUMN, // 134
	SPECIES_SAWSBUCK_WINTER, // 134
};

const u16 gForestDivergentPage14[] =
{
	SPECIES_PANSEAR, // 137
	SPECIES_SIMISEAR, // 138
};

const u16 gForestDivergentPage15[] =
{
	SPECIES_PETILIL, // 144
	SPECIES_LILLIGANT, // 145
	SPECIES_LILLIGANT_H // 145 - Alt
};

const u16 gForestDivergentPage16[] =
{
	SPECIES_APPLIN, // 147
	SPECIES_FLAPPLE, // 148
	SPECIES_APPLETUN, // 149
};

const u16 gForestDivergentPage17[] =
{
	SPECIES_PANPOUR, // 166
	SPECIES_SIMIPOUR, // 167
	SPECIES_INDEEDEE, // 177
	SPECIES_INDEEDEE_FEMALE, // 177
};

const u16 gForestDivergentPage18[] =
{
	SPECIES_EXEGGCUTE_A, // 170
	SPECIES_EXEGGUTOR_A, // 171
	SPECIES_EXEGGUTOR, // 171 - Alt
};

const u16 gForestDivergentPage19[] =
{
	SPECIES_TROPIUS, // 180
	SPECIES_STUNKY, // 182
	SPECIES_SKUNTANK, // 183
};

const u16 gForestDivergentPage20[] =
{
	SPECIES_AIPOM, // 207
	SPECIES_AMBIPOM, // 208
	SPECIES_YANMA, // 237
	SPECIES_YANMEGA, // 238
};

const u16 gForestDivergentPage21[] =
{
	SPECIES_IMPIDIMP, // 239
	SPECIES_MORGREM, // 240
	SPECIES_GRIMMSNARL, // 241
};

const u16 gForestDivergentPage22[] =
{
	SPECIES_PINSIR, // 247
	SPECIES_MURKROW, // 248
	SPECIES_HONCHKROW, // 249
};

const u16 gForestDivergentPage23[] =
{
	SPECIES_SWABLU, // 253
	SPECIES_ALTARIA, // 254
	SPECIES_DEDENNE, /// 255
};

const u16 gWatersEdgeDivergentPage1[] =
{
	SPECIES_CLOBBOPUS, // 6
	SPECIES_GRAPPLOCT, // 7
};

const u16 gWatersEdgeDivergentPage2[] =
{
	SPECIES_WOOPER, // 12
	SPECIES_QUAGSIRE, // 13
};

const u16 gWatersEdgeDivergentPage3[] =
{
	SPECIES_AZURILL, // 20
	SPECIES_MARILL, // 21
	SPECIES_AZUMARILL, // 22
};

const u16 gWatersEdgeDivergentPage4[] =
{
	SPECIES_CHEWTLE, // 26
	SPECIES_DREDNAW, // 27
	SPECIES_DEWPIDER, // 35
	SPECIES_ARAQUANID, // 36
};

const u16 gWatersEdgeDivergentPage5[] =
{
	SPECIES_POLIWAG, // 41
	SPECIES_POLIWHIRL, // 42
	SPECIES_POLIWRATH, // 43
	SPECIES_POLITOED, // 44
};

const u16 gWatersEdgeDivergentPage6[] =
{
	SPECIES_DUCKLETT, // 72
	SPECIES_SWANNA, // 73
};

const u16 gWatersEdgeDivergentPage7[] =
{
	SPECIES_FEEBAS, // 131
	SPECIES_MILOTIC, // 132
};

const u16 gWatersEdgeDivergentPage8[] =
{
	SPECIES_TYMPOLE, // 159
	SPECIES_PALPITOAD, // 160
	SPECIES_SEISMITOAD, // 161
};

const u16 gWatersEdgeDivergentPage9[] =
{
	SPECIES_WIMPOD, // 168
	SPECIES_GOLISOPOD, // 169
	SPECIES_ANORITH, // 174
	SPECIES_ARMALDO, // 175
};

const u16 gWatersEdgeDivergentPage10[] =
{
	SPECIES_DREEPY, // 192
	SPECIES_DRAKLOAK, // 193
	SPECIES_DRAGAPULT, // 194
};

const u16 gWatersEdgeDivergentPage11[] =
{
	SPECIES_EISCUE, // 260
	SPECIES_EISCUE_NOICE, // 260 - Alt
	SPECIES_SKRELP, // 269
	SPECIES_DRAGALGE, // 270
};

const u16 gWatersEdgeDivergentPage12[] =
{
	SPECIES_KRABBY, // 275
	SPECIES_KINGLER, // 276
	SPECIES_BARBOACH, // 278
	SPECIES_WHISCASH, // 279
};

const u16 gSeaDivergentPage1[] =
{
	SPECIES_SPHEAL, // 115
	SPECIES_SEALEO, // 116
	SPECIES_WALREIN, // 117
};

const u16 gSeaDivergentPage2[] =
{
	SPECIES_CRAMORANT, // 162
	SPECIES_CRAMORANT_GULPING, // 162 - Alt
	SPECIES_CRAMORANT_GORGING, // 162 - Alt
};

const u16 gSeaDivergentPage3[] =
{
	SPECIES_STARYU, // 235
	SPECIES_STARMIE, // 236
};

const u16 gSeaDivergentPage4[] =
{
	SPECIES_SEEL, // 258
	SPECIES_DEWGONG, // 259
};

const u16 gSeaDivergentPage5[] =
{
	SPECIES_QWILFISH, // 260
	SPECIES_QWILFISH_H,	// 260 - Alt
	SPECIES_OVERQWIL,	// 693 (Not in Pokedex counts)
};

const u16 gSeaDivergentPage6[] =
{
	SPECIES_WISHIWASHI, // 282
	SPECIES_WISHIWASHI_S, // 282 - Alt
};

const u16 gCaveDivergentPage1[] =
{
	SPECIES_WOOBAT, // 31
	SPECIES_SWOOBAT, // 32
};

const u16 gCaveDivergentPage2[] =
{
	SPECIES_DIGLETT_A, // 33
	SPECIES_DUGTRIO_A, // 34
	SPECIES_DIGLETT, // 33 - Alt
	SPECIES_DUGTRIO, // 34 - Alt
};

const u16 gCaveDivergentPage3[] =
{
	SPECIES_TYNAMO, // 100
	SPECIES_EELEKTRIK, // 101
	SPECIES_EELEKTROSS, // 102
};

const u16 gCaveDivergentPage4[] =
{
	SPECIES_NOSEPASS, // 172
	SPECIES_PROBOPASS, // 173
};

const u16 gCaveDivergentPage5[] =
{
	SPECIES_GASTLY, // 199
	SPECIES_HAUNTER, // 200
	SPECIES_GENGAR, // 201
};

const u16 gCaveDivergentPage6[] =
{
	SPECIES_ONIX, // 228
	SPECIES_STEELIX, // 229
};

const u16 gCaveDivergentPage7[] =
{
	SPECIES_DEINO, // 230
	SPECIES_ZWEILOUS, // 231
	SPECIES_HYDREIGON, // 232
};

const u16 gCaveDivergentPage8[] =
{
	SPECIES_CRYOGONAL, // 264
};


const u16 gMountainDivergentPage1[] =
{
	SPECIES_CLEFFA, // 23
	SPECIES_CLEFAIRY, // 24
	SPECIES_CLEFABLE, // 25
};

const u16 gMountainDivergentPage2[] =
{
	SPECIES_MEDITITE, // 63
	SPECIES_MEDICHAM, // 64
	SPECIES_MAKUHITA, // 65
	SPECIES_HARIYAMA, // 66
};

const u16 gMountainDivergentPage3[] =
{
	SPECIES_MACHOP, // 83
	SPECIES_MACHOKE, // 84
	SPECIES_MACHAMP, // 85
};

const u16 gMountainDivergentPage4[] =
{
	SPECIES_LARVITAR, // 103
	SPECIES_PUPITAR, // 104
	SPECIES_TYRANITAR, // 105
};

const u16 gMountainDivergentPage5[] =
{
	SPECIES_ARON, // 109
	SPECIES_LAIRON, // 110
	SPECIES_AGGRON, // 111
};

const u16 gMountainDivergentPage6[] =
{
	SPECIES_VANILLITE, // 112
	SPECIES_VANILLISH, // 113
	SPECIES_VANILLUXE, // 114
};

const u16 gMountainDivergentPage7[] =
{
	SPECIES_GEODUDE_A, // 118
	SPECIES_GRAVELER_A, // 119
	SPECIES_GOLEM_A, // 120
};

const u16 gMountainDivergentPage8[] =
{
	SPECIES_GEODUDE, // 118 - Alt
	SPECIES_GRAVELER, // 119 - Alt
	SPECIES_GOLEM, // 120 - Alt
};

const u16 gMountainDivergentPage9[] =
{
	SPECIES_SANDSHREW_A, // 123
	SPECIES_SANDSLASH_A, // 124
	SPECIES_SANDSHREW, // 123 - Alt
	SPECIES_SANDSLASH, // 124 - Alt
};

const u16 gMountainDivergentPage10[] =
{
	SPECIES_NUMEL, // 126
	SPECIES_CAMERUPT, // 127
};

const u16 gMountainDivergentPage11[] =
{
	SPECIES_CUBONE_A, // 139
	SPECIES_MAROWAK, // 140 - Alt
	SPECIES_MAROWAK_A, // 140
};

const u16 gMountainDivergentPage12[] =
{
	SPECIES_MAGBY, // 141
	SPECIES_MAGMAR, // 142
	SPECIES_MAGMORTAR, // 143
	SPECIES_TOGEDEMARU, // 146
};

const u16 gMountainDivergentPage13[] =
{
	SPECIES_MUNCHLAX, // 209
	SPECIES_SNORLAX, // 210
	SPECIES_GLIGAR, // 231
	SPECIES_GLISCOR, // 232
};

const u16 gMountainDivergentPage14[] =
{
	SPECIES_DRAMPA, // 233
	SPECIES_SPIRITOMB, // 234
};

const u16 gMountainDivergentPage15[] =
{
	SPECIES_DURANT, // 256
	SPECIES_HEATMOR, // 257
	SPECIES_ABSOL, // 258
};

const u16 gMountainDivergentPage16[] =
{
	SPECIES_SNOVER, // 265
	SPECIES_ABOMASNOW, // 266
};

const u16 gMountainDivergentPage17[] =
{
	SPECIES_DRUDDIGON, // 273
	SPECIES_AERODACTYL, // 274
};

const u16 gRoughTerrainDivergentPage1[] =
{
	SPECIES_SILICOBRA, // 76
	SPECIES_SANDACONDA, // 77
	SPECIES_MARACTUS, // 78
};

const u16 gRoughTerrainDivergentPage2[] =
{
	SPECIES_DWEBBLE, // 79
	SPECIES_CRUSTLE, // 80
	SPECIES_BALTOY, // 81
	SPECIES_CLAYDOL, // 82
};

const u16 gRoughTerrainDivergentPage3[] =
{
	SPECIES_SKORUPI, // 83
	SPECIES_DRAPION, // 84
};

const u16 gRoughTerrainDivergentPage4[] =
{
	SPECIES_MAGNEMITE, // 106
	SPECIES_MAGNETON, // 107
	SPECIES_MAGNEZONE, // 108
};

const u16 gRoughTerrainDivergentPage5[] =
{
	SPECIES_BAGON, // 128
	SPECIES_SHELGON, // 129
	SPECIES_SALAMENCE, // 130
};

const u16 gRoughTerrainDivergentPage6[] =
{
	SPECIES_GOLETT, // 223
	SPECIES_GOLURK, // 224
};

const u16 gRoughTerrainDivergentPage7[] =
{
	SPECIES_BELDUM, // 225
	SPECIES_METANG, // 226
	SPECIES_METAGROSS, // 227
};

const u16 gRoughTerrainDivergentPage8[] =
{
	SPECIES_PHANPY, // 242
	SPECIES_DONPHAN, // 243
};

const u16 gRoughTerrainDivergentPage9[] =
{
	SPECIES_RHYHORN, // 244
	SPECIES_RHYDON, // 245
	SPECIES_RHYPERIOR, // 246
};

const u16 gRoughTerrainDivergentPage10[] =
{
	SPECIES_HONEDGE, // 250
	SPECIES_DOUBLADE, // 251
	SPECIES_AEGISLASH, // 252
	SPECIES_AEGISLASH_BLADE, // 252 - Alt
};

const u16 gRoughTerrainDivergentPage11[] =
{
	SPECIES_ARCTOZOLT, // 283
	SPECIES_DRACOVISH, // 284
};

const u16 gUrbanDivergentPage1[] =
{
	SPECIES_MILCERY, // 74
	SPECIES_ALCREMIE_STRAWBERRY, // 75
};

const u16 gUrbanDivergentPage2[] =
{
	SPECIES_ALCREMIE_BERRY, // 75 - Alt
	SPECIES_ALCREMIE_CLOVER, // 75 - Alt
	SPECIES_ALCREMIE_FLOWER, // 75 - Alt
};

const u16 gUrbanDivergentPage3[] =
{
	SPECIES_ALCREMIE_LOVE, // 75 - Alt
	SPECIES_ALCREMIE_RIBBON, // 75 - Alt
	SPECIES_ALCREMIE_STAR, // 75 - Alt
};

const u16 gUrbanDivergentPage4[] =
{
	SPECIES_ABRA, // 88
	SPECIES_KADABRA, // 89
	SPECIES_ALAKAZAM, // 90
};

const u16 gUrbanDivergentPage5[] =
{
	SPECIES_SNUBBULL, // 91
	SPECIES_GRANBULL, // 92
	SPECIES_MEOWTH_G, // 93
	SPECIES_PERRSERKER, // 94
};

const u16 gUrbanDivergentPage6[] =
{
	SPECIES_MEOWTH, // 93 - Alt
	SPECIES_PERSIAN, // 94 - Alt
	SPECIES_MEOWTH_A, // 93 - Alt
	SPECIES_PERSIAN_A, // 94 - Alt
};

const u16 gUrbanDivergentPage7[] =
{
	SPECIES_SOLOSIS, // 95
	SPECIES_DUOSION, // 96
	SPECIES_REUNICLUS, // 97
};

const u16 gUrbanDivergentPage8[] =
{
	SPECIES_SMOOCHUM, // 121
	SPECIES_JYNX, // 122
	SPECIES_AUDINO, // 152
};

const u16 gUrbanDivergentPage9[] =
{
	SPECIES_TYROGUE, // 155
	SPECIES_HITMONLEE, // 156
	SPECIES_HITMONCHAN, // 157
	SPECIES_HITMONTOP, // 158
};

const u16 gUrbanDivergentPage10[] =
{
	SPECIES_SINISTEA, // 186
	SPECIES_POLTEAGEIST, // 187
	SPECIES_SINISTEA_CHIPPED, // 186 - Alt
	SPECIES_POLTEAGEIST_CHIPPED, // 187 - Alt
};

const u16 gUrbanDivergentPage11[] =
{
	SPECIES_KLEFKI, // 188
	SPECIES_LITWICK, // 189
	SPECIES_LAMPENT, // 190
	SPECIES_CHANDELURE, // 191
};

const u16 gUrbanDivergentPage12[] =
{
	SPECIES_TRUBBISH, // 202
	SPECIES_GARBODOR, // 203
};

const u16 gUrbanDivergentPage13[] =
{
	SPECIES_PORYGON, // 204
	SPECIES_PORYGON2, // 205
	SPECIES_PORYGON_Z, // 206
	SPECIES_SMEARGLE, // 211
};

const u16 gUrbanDivergentPage14[] =
{
	SPECIES_MUNNA, // 219
	SPECIES_MUSHARNA, // 220
};

const u16 gUrbanDivergentPage15[] =
{
	SPECIES_VOLTORB, // 262
	SPECIES_ELECTRODE, // 263
	SPECIES_VOLTORB_H, // 262 - Alt
	SPECIES_ELECTRODE_H, // 263 - Alt
};

const u16 gUrbanDivergentPage16[] =
{
	SPECIES_SHUPPET, // 267
	SPECIES_BANETTE, // 268
};

const u16 gRareDivergentPage1[] =
{
	SPECIES_KUBFU, // 286
	SPECIES_URSHIFU_SINGLE, // 287
	SPECIES_URSHIFU_RAPID, // 288
};

const u16 gRareDivergentPage2[] =
{
	SPECIES_TORNADUS, // 288
	SPECIES_THUNDURUS, // 289
	SPECIES_LANDORUS, // 290
};

const u16 gRareDivergentPage3[] =
{
	SPECIES_TORNADUS_THERIAN, // 288 - Alt
	SPECIES_THUNDURUS_THERIAN, // 289 - Alt
	SPECIES_LANDORUS_THERIAN, // 290 - Alt
};

const u16 gRareDivergentPage4[] =
{
	SPECIES_XERNEAS, // 292
	SPECIES_XERNEAS_NATURAL, // 292 - Alt
};

const u16 gRareDivergentPage5[] =
{
	SPECIES_LUGIA, // 293
};

const u16 gRareDivergentPage6[] =
{
	SPECIES_HOOPA, // 294
	SPECIES_HOOPA_UNBOUND, // 294 - Alt
};

const u16 gRareDivergentPage7[] =
{
	SPECIES_HEATRAN, // 295
};

const u16 gRareDivergentPage8[] =
{
	SPECIES_ZARUDE, // 296
	SPECIES_ZARUDE_DADA, // 296 - Alt
};

const u16 gRareDivergentPage9[] =
{
	SPECIES_SPECTRIER // 297
};

const u16 gRareDivergentPage10[] =
{
	SPECIES_GENESECT, // 298
};

const u16 gRareDivergentPage11[] =
{
	SPECIES_GENESECT_SHOCK, // 298 - Alt
	SPECIES_GENESECT_BURN, // 298 - Alt
	SPECIES_GENESECT_CHILL, // 298 - Alt
	SPECIES_GENESECT_DOUSE, // 298 - Alt
};

const u16 gRareDivergentPage12[] =
{
	SPECIES_DARKRAI // 299
};

// Imported to Heleo City's garden (not in either dex count)
const u16 gGrasslandImportedPage1[] =
{
	SPECIES_BELLSPROUT,	// 694
	SPECIES_WEEPINBELL,	// 695
	SPECIES_VICTREEBEL,	// 696
};

const u16 gUrbanImportedPage1[] =
{
	SPECIES_CHINGLING,	// 698
	SPECIES_CHIMECHO,	// 697
};

const u16 gUrbanImportedPage2[] =
{
	SPECIES_ESPURR,				// 699
	SPECIES_MEOWSTIC,			// 700
	SPECIES_MEOWSTIC_FEMALE,	// 700 - Alt
};

// Ultra Space species (not in either dex count)
const u16 gGrasslandUltraSpacePage1[] =
{
	SPECIES_POOCHYENA, // 748
	SPECIES_MIGHTYENA, // 749
};

const u16 gGrasslandUltraSpacePage2[] =
{
	SPECIES_NIDORAN_F, // 705
	SPECIES_NIDORINA, // 706
	SPECIES_NIDOQUEEN, // 707
};

const u16 gGrasslandUltraSpacePage3[] =
{
	SPECIES_DODUO, // 719
	SPECIES_DODRIO, // 720
	SPECIES_TAILLOW, // 761
	SPECIES_SWELLOW, // 762
};

const u16 gGrasslandUltraSpacePage4[] =
{
	SPECIES_EKANS, // 703
	SPECIES_ARBOK, // 704
};

const u16 gGrasslandUltraSpacePage5[] =
{
	SPECIES_IGGLYBUFF, // 708
	SPECIES_JIGGLYPUFF, // 709
	SPECIES_WIGGLYTUFF, // 710
};

const u16 gGrasslandUltraSpacePage6[] =
{
	SPECIES_LICKITUNG, // 723
	SPECIES_LICKILICKY, // 724
};

const u16 gGrasslandUltraSpacePage7[] =
{
	SPECIES_DROWZEE, // 721
	SPECIES_HYPNO, // 722
};

const u16 gGrasslandUltraSpacePage8[] =
{
	SPECIES_GIRAFARIG, // 734
	SPECIES_TAUROS, // 727
	SPECIES_MILTANK, // 747
};

const u16 gGrasslandUltraSpacePage9[] =
{
	SPECIES_YUNGOOS, // 843
	SPECIES_GUMSHOOS, // 844
};

const u16 gGrasslandUltraSpacePage10[] =
{
	SPECIES_PLUSLE, // 770
	SPECIES_MINUN, // 771
};

const u16 gGrasslandUltraSpacePage11[] =
{
	SPECIES_GLAMEOW, // 796
	SPECIES_PURUGLY, // 797
};

const u16 gGrasslandUltraSpacePage12[] =
{
	SPECIES_PATRAT, // 803
	SPECIES_WATCHOG, // 804
	SPECIES_PURRLOIN, // 805
	SPECIES_LIEPARD, // 806
};

const u16 gGrasslandUltraSpacePage13[] =
{
	SPECIES_MINCCINO, // 818
	SPECIES_CINCCINO, // 819
};

const u16 gGrasslandUltraSpacePage14[] =
{
	SPECIES_FURFROU, // 836
	SPECIES_FURFROU_HEART, // 836
	SPECIES_FURFROU_STAR, // 836
	SPECIES_FURFROU_DIAMOND, // 836
};

const u16 gGrasslandUltraSpacePage15[] =
{
	SPECIES_FURFROU_DEBUTANTE, // 836
	SPECIES_FURFROU_MATRON, // 836
	SPECIES_FURFROU_DANDY, // 836
};

const u16 gGrasslandUltraSpacePage16[] =
{
	SPECIES_FURFROU_LA_REINE, // 836
	SPECIES_FURFROU_KABUKI, // 836
	SPECIES_FURFROU_PHAROAH, // 836
};

const u16 gGrasslandUltraSpacePage17[] =
{
	SPECIES_SWIRLIX, // 837
	SPECIES_SLURPUFF, // 838
};

const u16 gGrasslandUltraSpacePage18[] =
{
	SPECIES_SKWOVET, // 848
	SPECIES_GREEDENT, // 849
	SPECIES_WOOLOO, // 852
	SPECIES_DUBWOOL, // 853
};

const u16 gGrasslandUltraSpacePage19[] =
{
	SPECIES_GOSSIFLEUR, // 850
	SPECIES_ELDEGOSS, // 851
};

const u16 gForestUltraSpacePage1[] =
{
	SPECIES_WURMPLE, // 750
	SPECIES_SILCOON, // 751
	SPECIES_BEAUTIFLY, // 752
};

const u16 gForestUltraSpacePage2[] =
{
	SPECIES_CASCOON, // 753
	SPECIES_DUSTOX, // 754
};

const u16 gForestUltraSpacePage3[] =
{
	SPECIES_PARAS, // 711
	SPECIES_PARASECT, // 712
};

const u16 gForestUltraSpacePage4[] =
{
	SPECIES_SEEDOT, // 758
	SPECIES_NUZLEAF, // 759
	SPECIES_SHIFTRY, // 760
};

const u16 gForestUltraSpacePage5[] =
{
	SPECIES_VENONAT, // 713
	SPECIES_VENOMOTH, // 714
};

const u16 gForestUltraSpacePage6[] =
{
	SPECIES_LEDYBA, // 732
	SPECIES_LEDIAN, // 733
};

const u16 gForestUltraSpacePage7[] =
{
	SPECIES_VOLBEAT, // 772
	SPECIES_ILLUMISE, // 773
};

const u16 gForestUltraSpacePage8[] =
{
	SPECIES_PINECO, // 735
	SPECIES_FORRETRESS, // 736
};

const u16 gForestUltraSpacePage9[] =
{
	SPECIES_SKITTY, // 768
	SPECIES_DELCATTY, // 769
};

const u16 gForestUltraSpacePage10[] =
{
	SPECIES_STANTLER, // 745
	SPECIES_WYRDEER, // 746
	SPECIES_KECLEON, // 781
};

const u16 gForestUltraSpacePage11[] =
{
	SPECIES_BURMY, // 789
	SPECIES_WORMADAM, // 790
	SPECIES_MOTHIM, // 791
	SPECIES_CHATOT, // 800
};

const u16 gForestUltraSpacePage12[] =
{
	SPECIES_BURMY_SANDY, // 789
	SPECIES_BURMY_TRASH, // 789
	SPECIES_WORMADAM_SANDY, // 790
	SPECIES_WORMADAM_TRASH, // 790
};

const u16 gForestUltraSpacePage13[] =
{
	SPECIES_CHERUBI, // 794
	SPECIES_CHERRIM, // 795
};

const u16 gForestUltraSpacePage14[] =
{
	SPECIES_KARRABLAST, // 823
	SPECIES_ESCAVALIER, // 824
};

const u16 gForestUltraSpacePage15[] =
{
	SPECIES_SCATTERBUG, // 833
	SPECIES_SPEWPA, // 834
	SPECIES_VIVILLON, // 835
	SPECIES_VIVILLON_ARCHIPELAGO, // 835
};

const u16 gForestUltraSpacePage16[] =
{
	SPECIES_VIVILLON_CONTINENTAL, // 835
	SPECIES_VIVILLON_ELEGANT, // 835
	SPECIES_VIVILLON_GARDEN, // 835
	SPECIES_VIVILLON_HIGH_PLAINS, // 835
};

const u16 gForestUltraSpacePage17[] =
{
	SPECIES_VIVILLON_ICY_SNOW, // 835
	SPECIES_VIVILLON_JUNGLE, // 835
	SPECIES_VIVILLON_MARINE, // 835
	SPECIES_VIVILLON_MODERN, // 835
};

const u16 gForestUltraSpacePage18[] =
{
	SPECIES_VIVILLON_MONSOON, // 835
	SPECIES_VIVILLON_OCEAN, // 835
	SPECIES_VIVILLON_TUNDRA, // 835
	SPECIES_VIVILLON_POLAR, // 835
};

const u16 gForestUltraSpacePage19[] =
{
	SPECIES_VIVILLON_RIVER, // 835
	SPECIES_VIVILLON_SANDSTORM, // 835
	SPECIES_VIVILLON_SAVANNA, // 835
	SPECIES_VIVILLON_SUN, // 835
};

const u16 gForestUltraSpacePage20[] =
{
	SPECIES_VIVILLON_POKEBALL, // 835
	SPECIES_VIVILLON_FANCY, // 835
};

const u16 gForestUltraSpacePage21[] =
{
	SPECIES_PUMPKABOO, // 841
	SPECIES_GOURGEIST, // 842
};

const u16 gForestUltraSpacePage22[] =
{
	SPECIES_PUMPKABOO_M, // 841
	SPECIES_PUMPKABOO_L, // 841
	SPECIES_PUMPKABOO_XL, // 841
};

const u16 gForestUltraSpacePage23[] =
{
	SPECIES_GOURGEIST_M, // 842
	SPECIES_GOURGEIST_L, // 842
	SPECIES_GOURGEIST_XL, // 842
};

const u16 gForestUltraSpacePage24[] =
{
	SPECIES_KOMALA, // 846
};

const u16 gWatersEdgeUltraSpacePage1[] =
{
	SPECIES_GOLDEEN, // 725
	SPECIES_SEAKING, // 726
};

const u16 gWatersEdgeUltraSpacePage2[] =
{
	SPECIES_LOTAD, // 755
	SPECIES_LOMBRE, // 756
	SPECIES_LUDICOLO, // 757
};

const u16 gWatersEdgeUltraSpacePage3[] =
{
	SPECIES_SURSKIT, // 763
	SPECIES_MASQUERAIN, // 764
};

const u16 gWatersEdgeUltraSpacePage4[] =
{
	SPECIES_PSYDUCK, // 715
	SPECIES_GOLDUCK, // 716
};

const u16 gWatersEdgeUltraSpacePage5[] =
{
	SPECIES_BUIZEL, // 792
	SPECIES_FLOATZEL, // 793
};

const u16 gWatersEdgeUltraSpacePage6[] =
{
	SPECIES_FINNEON, // 801
	SPECIES_LUMINEON, // 802
};

const u16 gWatersEdgeUltraSpacePage7[] =
{
	SPECIES_BASCULIN_RED, // 812
	SPECIES_BASCULIN_BLUE, // 812
};

const u16 gWatersEdgeUltraSpacePage8[] =
{
	SPECIES_BASCULIN_H, // 812
	SPECIES_BASCULEGION_M, // 858
	SPECIES_BASCULEGION_F, // 858
};

const u16 gWatersEdgeUltraSpacePage9[] =
{
	SPECIES_SHELMET, // 829
	SPECIES_ACCELGOR, // 830
};

const u16 gWatersEdgeUltraSpacePage10[] =
{
	SPECIES_CLAUNCHER, // 839
	SPECIES_CLAWITZER, // 840
};

const u16 gWatersEdgeUltraSpacePage11[] =
{
	SPECIES_BRUXISH, // 847
};

const u16 gWatersEdgeUltraSpacePage12[] =
{
	SPECIES_ARROKUDA, // 854
	SPECIES_BARRASKEWDA, // 855
};

const u16 gSeaUltraSpacePage1[] =
{
	SPECIES_TENTACOOL, // 717
	SPECIES_TENTACRUEL, // 718
};

const u16 gSeaUltraSpacePage2[] =
{
	SPECIES_REMORAID, // 741
	SPECIES_OCTILLERY, // 742
};

const u16 gSeaUltraSpacePage3[] =
{
	SPECIES_CLAMPERL, // 782
	SPECIES_HUNTAIL, // 783
	SPECIES_GOREBYSS, // 784
};

const u16 gSeaUltraSpacePage4[] =
{
	SPECIES_MANTYKE, // 743
	SPECIES_MANTINE, // 744
};

const u16 gSeaUltraSpacePage5[] =
{
	SPECIES_WAILMER, // 774
	SPECIES_WAILORD, // 775
};

const u16 gSeaUltraSpacePage6[] =
{
	SPECIES_LUVDISC, // 786
	SPECIES_RELICANTH, // 785
};

const u16 gSeaUltraSpacePage7[] =
{
	SPECIES_OMANYTE, // 728
	SPECIES_OMASTAR, // 729
	SPECIES_KABUTO, // 730
	SPECIES_KABUTOPS, // 731
};

const u16 gSeaUltraSpacePage8[] =
{
	SPECIES_TIRTOUGA, // 814
	SPECIES_CARRACOSTA, // 815
	SPECIES_ARCTOVISH, // 857
};

const u16 gSeaUltraSpacePage9[] =
{
	SPECIES_ALOMOMOLA, // 825
};

const u16 gSeaUltraSpacePage10[] =
{
	SPECIES_PYUKUMUKU, // 845
};

const u16 gCaveUltraSpacePage1[] =
{
	SPECIES_WHISMUR, // 765
	SPECIES_LOUDRED, // 766
	SPECIES_EXPLOUD, // 767
};

const u16 gCaveUltraSpacePage2[] =
{
	SPECIES_DUNSPARCE, // 737
};

const u16 gCaveUltraSpacePage3[] =
{
	SPECIES_LUNATONE, // 779
	SPECIES_SOLROCK, // 780
};

const u16 gCaveUltraSpacePage4[] =
{
	SPECIES_CRANIDOS, // 787
	SPECIES_RAMPARDOS, // 788
};

const u16 gCaveUltraSpacePage5[] =
{
	SPECIES_BRONZOR, // 798
	SPECIES_BRONZONG, // 799
};

const u16 gCaveUltraSpacePage6[] =
{
	SPECIES_AXEW, // 826
	SPECIES_FRAXURE, // 827
	SPECIES_HAXORUS, // 828
};

const u16 gMountainUltraSpacePage1[] =
{
	SPECIES_SPOINK, // 776
	SPECIES_GRUMPIG, // 777
};

const u16 gMountainUltraSpacePage2[] =
{
	SPECIES_TEDDIURSA, // 738
	SPECIES_URSARING, // 739
	SPECIES_URSALUNA, // 740
};

const u16 gMountainUltraSpacePage3[] =
{
	SPECIES_SPINDA, // 778
};

const u16 gMountainUltraSpacePage4[] =
{
	SPECIES_THROH, // 810
	SPECIES_SAWK, // 811
};

const u16 gMountainUltraSpacePage5[] =
{
	SPECIES_ARCHEN, // 816
	SPECIES_ARCHEOPS, // 817
};

const u16 gMountainUltraSpacePage6[] =
{
	SPECIES_RUFFLET, // 831
	SPECIES_BRAVIARY, // 832
	SPECIES_BRAVIARY_H, // 832
};

const u16 gRoughTerrainUltraSpacePage1[] =
{
	SPECIES_SPEAROW, // 701
	SPECIES_FEAROW, // 702
};

const u16 gRoughTerrainUltraSpacePage2[] =
{
	SPECIES_SIGILYPH, // 813
};

const u16 gRoughTerrainUltraSpacePage3[] =
{
	SPECIES_DRACOZOLT, // 856
};

const u16 gUrbanUltraSpacePage1[] =
{
	SPECIES_PIDOVE, // 807
	SPECIES_TRANQUILL, // 808
	SPECIES_UNFEZANT, // 809
};

const u16 gUrbanUltraSpacePage2[] =
{
	SPECIES_GOTHITA, // 820
	SPECIES_GOTHORITA, // 821
	SPECIES_GOTHITELLE, // 822
};

const u16 gRareUltraSpacePage1[] =
{
	SPECIES_UNOWN, // 859
};

const struct HabitatPage gGrasslandPages[] =
{
	{gGrasslandPage1, ARRAY_COUNT(gGrasslandPage1)}, 
	{gGrasslandPage2, ARRAY_COUNT(gGrasslandPage2)}, 
	{gGrasslandPage3, ARRAY_COUNT(gGrasslandPage3)}, 
	{gGrasslandPage4, ARRAY_COUNT(gGrasslandPage4)}, 
	{gGrasslandPage5, ARRAY_COUNT(gGrasslandPage5)}, 
	{gGrasslandPage6, ARRAY_COUNT(gGrasslandPage6)}, 
	{gGrasslandPage7, ARRAY_COUNT(gGrasslandPage7)}, 
	{gGrasslandPage8, ARRAY_COUNT(gGrasslandPage8)}, 
	{gGrasslandPage9, ARRAY_COUNT(gGrasslandPage9)}, 
	{gGrasslandPage10, ARRAY_COUNT(gGrasslandPage10)}, 
	{gGrasslandPage11, ARRAY_COUNT(gGrasslandPage11)}, 
	{gGrasslandPage12, ARRAY_COUNT(gGrasslandPage12)}, 
	{gGrasslandPage13, ARRAY_COUNT(gGrasslandPage13)}, 
	{gGrasslandPage14, ARRAY_COUNT(gGrasslandPage14)}, 
	{gGrasslandPage15, ARRAY_COUNT(gGrasslandPage15)}, 
	{gGrasslandPage16, ARRAY_COUNT(gGrasslandPage16)}, 
	{gGrasslandPage17, ARRAY_COUNT(gGrasslandPage17)}, 
	{gGrasslandPage18, ARRAY_COUNT(gGrasslandPage18)}, 
	{gGrasslandPage19, ARRAY_COUNT(gGrasslandPage19)}, 
	{gGrasslandPage20, ARRAY_COUNT(gGrasslandPage20)}, 
	{gGrasslandPage21, ARRAY_COUNT(gGrasslandPage21)}, 
	{gGrasslandPage22, ARRAY_COUNT(gGrasslandPage22)}, 
	{gGrasslandPage23, ARRAY_COUNT(gGrasslandPage23)}, 
	{gGrasslandPage24, ARRAY_COUNT(gGrasslandPage24)}, 
	{gGrasslandPage25, ARRAY_COUNT(gGrasslandPage25)}, 
	{gGrasslandPage26, ARRAY_COUNT(gGrasslandPage26)}, 
	{gGrasslandPage27, ARRAY_COUNT(gGrasslandPage27)}, 
	{gGrasslandPage28, ARRAY_COUNT(gGrasslandPage28)}, 
	{gGrasslandPage29, ARRAY_COUNT(gGrasslandPage29)}, 
	{gGrasslandPage30, ARRAY_COUNT(gGrasslandPage30)},
	{gGrasslandDivergentPage1, ARRAY_COUNT(gGrasslandDivergentPage1)},
	{gGrasslandDivergentPage2, ARRAY_COUNT(gGrasslandDivergentPage2)},
	{gGrasslandDivergentPage3, ARRAY_COUNT(gGrasslandDivergentPage3)},
	{gGrasslandDivergentPage4, ARRAY_COUNT(gGrasslandDivergentPage4)},
	{gGrasslandDivergentPage5, ARRAY_COUNT(gGrasslandDivergentPage5)},
	{gGrasslandDivergentPage6, ARRAY_COUNT(gGrasslandDivergentPage6)},
	{gGrasslandDivergentPage7, ARRAY_COUNT(gGrasslandDivergentPage7)},
	{gGrasslandDivergentPage8, ARRAY_COUNT(gGrasslandDivergentPage8)},
	{gGrasslandDivergentPage9, ARRAY_COUNT(gGrasslandDivergentPage9)},
	{gGrasslandDivergentPage10, ARRAY_COUNT(gGrasslandDivergentPage10)},
	{gGrasslandDivergentPage11, ARRAY_COUNT(gGrasslandDivergentPage11)},
	{gGrasslandDivergentPage12, ARRAY_COUNT(gGrasslandDivergentPage12)},
	{gGrasslandDivergentPage13, ARRAY_COUNT(gGrasslandDivergentPage13)},
	{gGrasslandDivergentPage14, ARRAY_COUNT(gGrasslandDivergentPage14)},
	{gGrasslandDivergentPage15, ARRAY_COUNT(gGrasslandDivergentPage15)},
	{gGrasslandDivergentPage16, ARRAY_COUNT(gGrasslandDivergentPage16)},
	{gGrasslandDivergentPage17, ARRAY_COUNT(gGrasslandDivergentPage17)},
	{gGrasslandDivergentPage18, ARRAY_COUNT(gGrasslandDivergentPage18)},
	{gGrasslandDivergentPage19, ARRAY_COUNT(gGrasslandDivergentPage19)},
	{gGrasslandDivergentPage20, ARRAY_COUNT(gGrasslandDivergentPage20)},
	{gGrasslandImportedPage1, ARRAY_COUNT(gGrasslandImportedPage1)},
	{gGrasslandUltraSpacePage1, ARRAY_COUNT(gGrasslandUltraSpacePage1)},
	{gGrasslandUltraSpacePage2, ARRAY_COUNT(gGrasslandUltraSpacePage2)},
	{gGrasslandUltraSpacePage3, ARRAY_COUNT(gGrasslandUltraSpacePage3)},
	{gGrasslandUltraSpacePage4, ARRAY_COUNT(gGrasslandUltraSpacePage4)},
	{gGrasslandUltraSpacePage5, ARRAY_COUNT(gGrasslandUltraSpacePage5)},
	{gGrasslandUltraSpacePage6, ARRAY_COUNT(gGrasslandUltraSpacePage6)},
	{gGrasslandUltraSpacePage7, ARRAY_COUNT(gGrasslandUltraSpacePage7)},
	{gGrasslandUltraSpacePage8, ARRAY_COUNT(gGrasslandUltraSpacePage8)},
	{gGrasslandUltraSpacePage9, ARRAY_COUNT(gGrasslandUltraSpacePage9)},
	{gGrasslandUltraSpacePage10, ARRAY_COUNT(gGrasslandUltraSpacePage10)},
	{gGrasslandUltraSpacePage11, ARRAY_COUNT(gGrasslandUltraSpacePage11)},
	{gGrasslandUltraSpacePage12, ARRAY_COUNT(gGrasslandUltraSpacePage12)},
	{gGrasslandUltraSpacePage13, ARRAY_COUNT(gGrasslandUltraSpacePage13)},
	{gGrasslandUltraSpacePage14, ARRAY_COUNT(gGrasslandUltraSpacePage14)},
	{gGrasslandUltraSpacePage15, ARRAY_COUNT(gGrasslandUltraSpacePage15)},
	{gGrasslandUltraSpacePage16, ARRAY_COUNT(gGrasslandUltraSpacePage16)},
	{gGrasslandUltraSpacePage17, ARRAY_COUNT(gGrasslandUltraSpacePage17)},
	{gGrasslandUltraSpacePage18, ARRAY_COUNT(gGrasslandUltraSpacePage18)},
	{gGrasslandUltraSpacePage19, ARRAY_COUNT(gGrasslandUltraSpacePage19)},
};

const struct HabitatPage gForestPages[] =
{
	{gForestPage1, ARRAY_COUNT(gForestPage1)},
	{gForestPage2, ARRAY_COUNT(gForestPage2)}, 
	{gForestPage3, ARRAY_COUNT(gForestPage3)}, 
	{gForestPage4, ARRAY_COUNT(gForestPage4)}, 
	{gForestPage5, ARRAY_COUNT(gForestPage5)}, 
	{gForestPage6, ARRAY_COUNT(gForestPage6)}, 
	{gForestPage7, ARRAY_COUNT(gForestPage7)}, 
	{gForestPage8, ARRAY_COUNT(gForestPage8)}, 
	{gForestPage9, ARRAY_COUNT(gForestPage9)}, 
	{gForestPage10, ARRAY_COUNT(gForestPage10)}, 
	{gForestPage11, ARRAY_COUNT(gForestPage11)}, 
	{gForestPage12, ARRAY_COUNT(gForestPage12)}, 
	{gForestPage13, ARRAY_COUNT(gForestPage13)}, 
	{gForestPage14, ARRAY_COUNT(gForestPage14)}, 
	{gForestPage15, ARRAY_COUNT(gForestPage15)}, 
	{gForestPage16, ARRAY_COUNT(gForestPage16)}, 
	{gForestPage17, ARRAY_COUNT(gForestPage17)}, 
	{gForestPage18, ARRAY_COUNT(gForestPage18)}, 
	{gForestPage19, ARRAY_COUNT(gForestPage19)}, 
	{gForestPage20, ARRAY_COUNT(gForestPage20)}, 
	{gForestPage21, ARRAY_COUNT(gForestPage21)}, 
	{gForestPage22, ARRAY_COUNT(gForestPage22)}, 
	{gForestPage23, ARRAY_COUNT(gForestPage23)}, 
	{gForestPage24, ARRAY_COUNT(gForestPage24)}, 
	{gForestPage25, ARRAY_COUNT(gForestPage25)}, 
	{gForestPage26, ARRAY_COUNT(gForestPage26)},
	{gForestDivergentPage1, ARRAY_COUNT(gForestDivergentPage1)},
	{gForestDivergentPage2, ARRAY_COUNT(gForestDivergentPage2)},
	{gForestDivergentPage3, ARRAY_COUNT(gForestDivergentPage3)},
	{gForestDivergentPage4, ARRAY_COUNT(gForestDivergentPage4)},
	{gForestDivergentPage5, ARRAY_COUNT(gForestDivergentPage5)},
	{gForestDivergentPage6, ARRAY_COUNT(gForestDivergentPage6)},
	{gForestDivergentPage7, ARRAY_COUNT(gForestDivergentPage7)},
	{gForestDivergentPage8, ARRAY_COUNT(gForestDivergentPage8)},
	{gForestDivergentPage9, ARRAY_COUNT(gForestDivergentPage9)},
	{gForestDivergentPage10, ARRAY_COUNT(gForestDivergentPage10)},
	{gForestDivergentPage11, ARRAY_COUNT(gForestDivergentPage11)},
	{gForestDivergentPage12, ARRAY_COUNT(gForestDivergentPage12)},
	{gForestDivergentPage13, ARRAY_COUNT(gForestDivergentPage13)},
	{gForestDivergentPage14, ARRAY_COUNT(gForestDivergentPage14)},
	{gForestDivergentPage15, ARRAY_COUNT(gForestDivergentPage15)},
	{gForestDivergentPage16, ARRAY_COUNT(gForestDivergentPage16)},
	{gForestDivergentPage17, ARRAY_COUNT(gForestDivergentPage17)},
	{gForestDivergentPage18, ARRAY_COUNT(gForestDivergentPage18)},
	{gForestDivergentPage19, ARRAY_COUNT(gForestDivergentPage19)},
	{gForestDivergentPage20, ARRAY_COUNT(gForestDivergentPage20)},
	{gForestDivergentPage21, ARRAY_COUNT(gForestDivergentPage21)},
	{gForestDivergentPage22, ARRAY_COUNT(gForestDivergentPage22)},
	{gForestDivergentPage23, ARRAY_COUNT(gForestDivergentPage23)},
	{gForestUltraSpacePage1, ARRAY_COUNT(gForestUltraSpacePage1)},
	{gForestUltraSpacePage2, ARRAY_COUNT(gForestUltraSpacePage2)},
	{gForestUltraSpacePage3, ARRAY_COUNT(gForestUltraSpacePage3)},
	{gForestUltraSpacePage4, ARRAY_COUNT(gForestUltraSpacePage4)},
	{gForestUltraSpacePage5, ARRAY_COUNT(gForestUltraSpacePage5)},
	{gForestUltraSpacePage6, ARRAY_COUNT(gForestUltraSpacePage6)},
	{gForestUltraSpacePage7, ARRAY_COUNT(gForestUltraSpacePage7)},
	{gForestUltraSpacePage8, ARRAY_COUNT(gForestUltraSpacePage8)},
	{gForestUltraSpacePage9, ARRAY_COUNT(gForestUltraSpacePage9)},
	{gForestUltraSpacePage10, ARRAY_COUNT(gForestUltraSpacePage10)},
	{gForestUltraSpacePage11, ARRAY_COUNT(gForestUltraSpacePage11)},
	{gForestUltraSpacePage12, ARRAY_COUNT(gForestUltraSpacePage12)},
	{gForestUltraSpacePage13, ARRAY_COUNT(gForestUltraSpacePage13)},
	{gForestUltraSpacePage14, ARRAY_COUNT(gForestUltraSpacePage14)},
	{gForestUltraSpacePage15, ARRAY_COUNT(gForestUltraSpacePage15)},
	{gForestUltraSpacePage16, ARRAY_COUNT(gForestUltraSpacePage16)},
	{gForestUltraSpacePage17, ARRAY_COUNT(gForestUltraSpacePage17)},
	{gForestUltraSpacePage18, ARRAY_COUNT(gForestUltraSpacePage18)},
	{gForestUltraSpacePage19, ARRAY_COUNT(gForestUltraSpacePage19)},
	{gForestUltraSpacePage20, ARRAY_COUNT(gForestUltraSpacePage20)},
	{gForestUltraSpacePage21, ARRAY_COUNT(gForestUltraSpacePage21)},
	{gForestUltraSpacePage22, ARRAY_COUNT(gForestUltraSpacePage22)},
	{gForestUltraSpacePage23, ARRAY_COUNT(gForestUltraSpacePage23)},
	{gForestUltraSpacePage24, ARRAY_COUNT(gForestUltraSpacePage24)},
};

const struct HabitatPage gWatersEdgePages[] =
{
	{gWatersEdgePage1, ARRAY_COUNT(gWatersEdgePage1)}, 
	{gWatersEdgePage2, ARRAY_COUNT(gWatersEdgePage2)}, 
	{gWatersEdgePage3, ARRAY_COUNT(gWatersEdgePage3)}, 
	{gWatersEdgePage4, ARRAY_COUNT(gWatersEdgePage4)}, 
	{gWatersEdgePage5, ARRAY_COUNT(gWatersEdgePage5)}, 
	{gWatersEdgePage6, ARRAY_COUNT(gWatersEdgePage6)}, 
	{gWatersEdgePage7, ARRAY_COUNT(gWatersEdgePage7)}, 
	{gWatersEdgePage8, ARRAY_COUNT(gWatersEdgePage8)}, 
	{gWatersEdgePage9, ARRAY_COUNT(gWatersEdgePage9)}, 
	{gWatersEdgePage10, ARRAY_COUNT(gWatersEdgePage10)}, 
	{gWatersEdgePage11, ARRAY_COUNT(gWatersEdgePage11)}, 
	{gWatersEdgePage12, ARRAY_COUNT(gWatersEdgePage12)}, 
	{gWatersEdgePage13, ARRAY_COUNT(gWatersEdgePage13)}, 
	{gWatersEdgePage14, ARRAY_COUNT(gWatersEdgePage14)}, 
	{gWatersEdgePage15, ARRAY_COUNT(gWatersEdgePage15)}, 
	{gWatersEdgePage16, ARRAY_COUNT(gWatersEdgePage16)}, 
	{gWatersEdgePage17, ARRAY_COUNT(gWatersEdgePage17)},
	{gWatersEdgePage18, ARRAY_COUNT(gWatersEdgePage18)},
	{gWatersEdgePage19, ARRAY_COUNT(gWatersEdgePage19)},
	{gWatersEdgeDivergentPage1, ARRAY_COUNT(gWatersEdgeDivergentPage1)},
	{gWatersEdgeDivergentPage2, ARRAY_COUNT(gWatersEdgeDivergentPage2)},
	{gWatersEdgeDivergentPage3, ARRAY_COUNT(gWatersEdgeDivergentPage3)},
	{gWatersEdgeDivergentPage4, ARRAY_COUNT(gWatersEdgeDivergentPage4)},
	{gWatersEdgeDivergentPage5, ARRAY_COUNT(gWatersEdgeDivergentPage5)},
	{gWatersEdgeDivergentPage6, ARRAY_COUNT(gWatersEdgeDivergentPage6)},
	{gWatersEdgeDivergentPage7, ARRAY_COUNT(gWatersEdgeDivergentPage7)},
	{gWatersEdgeDivergentPage8, ARRAY_COUNT(gWatersEdgeDivergentPage8)},
	{gWatersEdgeDivergentPage9, ARRAY_COUNT(gWatersEdgeDivergentPage9)},
	{gWatersEdgeDivergentPage10, ARRAY_COUNT(gWatersEdgeDivergentPage10)},
	{gWatersEdgeDivergentPage11, ARRAY_COUNT(gWatersEdgeDivergentPage11)},
	{gWatersEdgeDivergentPage12, ARRAY_COUNT(gWatersEdgeDivergentPage12)},
	{gWatersEdgeUltraSpacePage1, ARRAY_COUNT(gWatersEdgeUltraSpacePage1)},
	{gWatersEdgeUltraSpacePage2, ARRAY_COUNT(gWatersEdgeUltraSpacePage2)},
	{gWatersEdgeUltraSpacePage3, ARRAY_COUNT(gWatersEdgeUltraSpacePage3)},
	{gWatersEdgeUltraSpacePage4, ARRAY_COUNT(gWatersEdgeUltraSpacePage4)},
	{gWatersEdgeUltraSpacePage5, ARRAY_COUNT(gWatersEdgeUltraSpacePage5)},
	{gWatersEdgeUltraSpacePage6, ARRAY_COUNT(gWatersEdgeUltraSpacePage6)},
	{gWatersEdgeUltraSpacePage7, ARRAY_COUNT(gWatersEdgeUltraSpacePage7)},
	{gWatersEdgeUltraSpacePage8, ARRAY_COUNT(gWatersEdgeUltraSpacePage8)},
	{gWatersEdgeUltraSpacePage9, ARRAY_COUNT(gWatersEdgeUltraSpacePage9)},
	{gWatersEdgeUltraSpacePage10, ARRAY_COUNT(gWatersEdgeUltraSpacePage10)},
	{gWatersEdgeUltraSpacePage11, ARRAY_COUNT(gWatersEdgeUltraSpacePage11)},
	{gWatersEdgeUltraSpacePage12, ARRAY_COUNT(gWatersEdgeUltraSpacePage12)},
};

const struct HabitatPage gSeaPages[] =
{
	{gSeaPage1, ARRAY_COUNT(gSeaPage1)}, 
	{gSeaPage2, ARRAY_COUNT(gSeaPage2)}, 
	{gSeaPage3, ARRAY_COUNT(gSeaPage3)}, 
	{gSeaPage4, ARRAY_COUNT(gSeaPage4)}, 
	{gSeaPage5, ARRAY_COUNT(gSeaPage5)}, 
	{gSeaPage6, ARRAY_COUNT(gSeaPage6)}, 
	{gSeaPage7, ARRAY_COUNT(gSeaPage7)}, 
	{gSeaPage8, ARRAY_COUNT(gSeaPage8)}, 
	{gSeaPage9, ARRAY_COUNT(gSeaPage9)}, 
	{gSeaPage10, ARRAY_COUNT(gSeaPage10)}, 
	{gSeaPage11, ARRAY_COUNT(gSeaPage11)},
	{gSeaDivergentPage1, ARRAY_COUNT(gSeaDivergentPage1)},
	{gSeaDivergentPage2, ARRAY_COUNT(gSeaDivergentPage2)},
	{gSeaDivergentPage3, ARRAY_COUNT(gSeaDivergentPage3)},
	{gSeaDivergentPage4, ARRAY_COUNT(gSeaDivergentPage4)},
	{gSeaDivergentPage5, ARRAY_COUNT(gSeaDivergentPage5)},
	{gSeaDivergentPage6, ARRAY_COUNT(gSeaDivergentPage6)},
	{gSeaUltraSpacePage1, ARRAY_COUNT(gSeaUltraSpacePage1)},
	{gSeaUltraSpacePage2, ARRAY_COUNT(gSeaUltraSpacePage2)},
	{gSeaUltraSpacePage3, ARRAY_COUNT(gSeaUltraSpacePage3)},
	{gSeaUltraSpacePage4, ARRAY_COUNT(gSeaUltraSpacePage4)},
	{gSeaUltraSpacePage5, ARRAY_COUNT(gSeaUltraSpacePage5)},
	{gSeaUltraSpacePage6, ARRAY_COUNT(gSeaUltraSpacePage6)},
	{gSeaUltraSpacePage7, ARRAY_COUNT(gSeaUltraSpacePage7)},
	{gSeaUltraSpacePage8, ARRAY_COUNT(gSeaUltraSpacePage8)},
	{gSeaUltraSpacePage9, ARRAY_COUNT(gSeaUltraSpacePage9)},
	{gSeaUltraSpacePage10, ARRAY_COUNT(gSeaUltraSpacePage10)},
};

const struct HabitatPage gCavePages[] =
{
	{gCavePage1, ARRAY_COUNT(gCavePage1)},
	{gCavePage2, ARRAY_COUNT(gCavePage2)},
	{gCavePage3, ARRAY_COUNT(gCavePage3)}, 
	{gCavePage4, ARRAY_COUNT(gCavePage4)}, 
	{gCavePage5, ARRAY_COUNT(gCavePage5)}, 
	{gCavePage6, ARRAY_COUNT(gCavePage6)}, 
	{gCavePage7, ARRAY_COUNT(gCavePage7)}, 
	{gCavePage8, ARRAY_COUNT(gCavePage8)}, 
	{gCavePage9, ARRAY_COUNT(gCavePage9)}, 
	{gCavePage10, ARRAY_COUNT(gCavePage10)}, 
	{gCavePage11, ARRAY_COUNT(gCavePage11)}, 
	{gCavePage12, ARRAY_COUNT(gCavePage12)}, 
	{gCavePage13, ARRAY_COUNT(gCavePage13)}, 
	{gCavePage14, ARRAY_COUNT(gCavePage14)}, 
	{gCavePage15, ARRAY_COUNT(gCavePage15)}, 
	{gCavePage16, ARRAY_COUNT(gCavePage16)}, 
	{gCavePage17, ARRAY_COUNT(gCavePage17)}, 
	{gCavePage18, ARRAY_COUNT(gCavePage18)},
	{gCaveDivergentPage1, ARRAY_COUNT(gCaveDivergentPage1)},
	{gCaveDivergentPage2, ARRAY_COUNT(gCaveDivergentPage2)},
	{gCaveDivergentPage3, ARRAY_COUNT(gCaveDivergentPage3)},
	{gCaveDivergentPage4, ARRAY_COUNT(gCaveDivergentPage4)},
	{gCaveDivergentPage5, ARRAY_COUNT(gCaveDivergentPage5)},
	{gCaveDivergentPage6, ARRAY_COUNT(gCaveDivergentPage6)},
	{gCaveDivergentPage7, ARRAY_COUNT(gCaveDivergentPage7)},
	{gCaveDivergentPage8, ARRAY_COUNT(gCaveDivergentPage8)},
	{gCaveUltraSpacePage1, ARRAY_COUNT(gCaveUltraSpacePage1)},
	{gCaveUltraSpacePage2, ARRAY_COUNT(gCaveUltraSpacePage2)},
	{gCaveUltraSpacePage3, ARRAY_COUNT(gCaveUltraSpacePage3)},
	{gCaveUltraSpacePage4, ARRAY_COUNT(gCaveUltraSpacePage4)},
	{gCaveUltraSpacePage5, ARRAY_COUNT(gCaveUltraSpacePage5)},
	{gCaveUltraSpacePage6, ARRAY_COUNT(gCaveUltraSpacePage6)},
};

const struct HabitatPage gMountainPages[] =
{
	{gMountainPage1, ARRAY_COUNT(gMountainPage1)}, 
	{gMountainPage2, ARRAY_COUNT(gMountainPage2)}, 
	{gMountainPage3, ARRAY_COUNT(gMountainPage3)}, 
	{gMountainPage4, ARRAY_COUNT(gMountainPage4)}, 
	{gMountainPage5, ARRAY_COUNT(gMountainPage5)}, 
	{gMountainPage6, ARRAY_COUNT(gMountainPage6)}, 
	{gMountainPage7, ARRAY_COUNT(gMountainPage7)}, 
	// {gMountainPage8, ARRAY_COUNT(gMountainPage8)}, 
	{gMountainPage9, ARRAY_COUNT(gMountainPage9)}, 
	{gMountainPage10, ARRAY_COUNT(gMountainPage10)}, 
	{gMountainPage11, ARRAY_COUNT(gMountainPage11)}, 
	{gMountainPage12, ARRAY_COUNT(gMountainPage12)}, 
	{gMountainPage13, ARRAY_COUNT(gMountainPage13)}, 
	{gMountainPage14, ARRAY_COUNT(gMountainPage14)}, 
	{gMountainPage15, ARRAY_COUNT(gMountainPage15)}, 
	{gMountainPage16, ARRAY_COUNT(gMountainPage16)}, 
	{gMountainPage17, ARRAY_COUNT(gMountainPage17)}, 
	{gMountainPage18, ARRAY_COUNT(gMountainPage18)}, 
	{gMountainPage19, ARRAY_COUNT(gMountainPage19)}, 
	{gMountainPage20, ARRAY_COUNT(gMountainPage20)}, 
	{gMountainPage21, ARRAY_COUNT(gMountainPage21)},
	{gMountainDivergentPage1, ARRAY_COUNT(gMountainDivergentPage1)},
	{gMountainDivergentPage2, ARRAY_COUNT(gMountainDivergentPage2)},
	{gMountainDivergentPage3, ARRAY_COUNT(gMountainDivergentPage3)},
	{gMountainDivergentPage4, ARRAY_COUNT(gMountainDivergentPage4)},
	{gMountainDivergentPage5, ARRAY_COUNT(gMountainDivergentPage5)},
	{gMountainDivergentPage6, ARRAY_COUNT(gMountainDivergentPage6)},
	{gMountainDivergentPage7, ARRAY_COUNT(gMountainDivergentPage7)},
	{gMountainDivergentPage8, ARRAY_COUNT(gMountainDivergentPage8)},
	{gMountainDivergentPage9, ARRAY_COUNT(gMountainDivergentPage9)},
	{gMountainDivergentPage10, ARRAY_COUNT(gMountainDivergentPage10)},
	{gMountainDivergentPage11, ARRAY_COUNT(gMountainDivergentPage11)},
	{gMountainDivergentPage12, ARRAY_COUNT(gMountainDivergentPage12)},
	{gMountainDivergentPage13, ARRAY_COUNT(gMountainDivergentPage13)},
	{gMountainDivergentPage14, ARRAY_COUNT(gMountainDivergentPage14)},
	{gMountainDivergentPage15, ARRAY_COUNT(gMountainDivergentPage15)},
	{gMountainDivergentPage16, ARRAY_COUNT(gMountainDivergentPage16)},
	{gMountainDivergentPage17, ARRAY_COUNT(gMountainDivergentPage17)},
	{gMountainUltraSpacePage1, ARRAY_COUNT(gMountainUltraSpacePage1)},
	{gMountainUltraSpacePage2, ARRAY_COUNT(gMountainUltraSpacePage2)},
	{gMountainUltraSpacePage3, ARRAY_COUNT(gMountainUltraSpacePage3)},
	{gMountainUltraSpacePage4, ARRAY_COUNT(gMountainUltraSpacePage4)},
	{gMountainUltraSpacePage5, ARRAY_COUNT(gMountainUltraSpacePage5)},
	{gMountainUltraSpacePage6, ARRAY_COUNT(gMountainUltraSpacePage6)},
};

const struct HabitatPage gRoughTerrainPages[] =
{
	{gRoughTerrainPage1, ARRAY_COUNT(gRoughTerrainPage1)}, 
	{gRoughTerrainPage2, ARRAY_COUNT(gRoughTerrainPage2)}, 
	{gRoughTerrainPage3, ARRAY_COUNT(gRoughTerrainPage3)}, 
	{gRoughTerrainPage4, ARRAY_COUNT(gRoughTerrainPage4)}, 
	{gRoughTerrainPage5, ARRAY_COUNT(gRoughTerrainPage5)}, 
	{gRoughTerrainPage6, ARRAY_COUNT(gRoughTerrainPage6)}, 
	{gRoughTerrainPage7, ARRAY_COUNT(gRoughTerrainPage7)}, 
	{gRoughTerrainPage8, ARRAY_COUNT(gRoughTerrainPage8)}, 
	{gRoughTerrainPage9, ARRAY_COUNT(gRoughTerrainPage9)}, 
	{gRoughTerrainPage10, ARRAY_COUNT(gRoughTerrainPage10)}, 
	{gRoughTerrainPage11, ARRAY_COUNT(gRoughTerrainPage11)}, 
	{gRoughTerrainPage12, ARRAY_COUNT(gRoughTerrainPage12)}, 
	{gRoughTerrainPage13, ARRAY_COUNT(gRoughTerrainPage13)}, 
	{gRoughTerrainPage14, ARRAY_COUNT(gRoughTerrainPage14)}, 
	{gRoughTerrainPage15, ARRAY_COUNT(gRoughTerrainPage15)},
	{gRoughTerrainDivergentPage1, ARRAY_COUNT(gRoughTerrainDivergentPage1)},
	{gRoughTerrainDivergentPage2, ARRAY_COUNT(gRoughTerrainDivergentPage2)},
	{gRoughTerrainDivergentPage3, ARRAY_COUNT(gRoughTerrainDivergentPage3)},
	{gRoughTerrainDivergentPage4, ARRAY_COUNT(gRoughTerrainDivergentPage4)},
	{gRoughTerrainDivergentPage5, ARRAY_COUNT(gRoughTerrainDivergentPage5)},
	{gRoughTerrainDivergentPage6, ARRAY_COUNT(gRoughTerrainDivergentPage6)},
	{gRoughTerrainDivergentPage7, ARRAY_COUNT(gRoughTerrainDivergentPage7)},
	{gRoughTerrainDivergentPage8, ARRAY_COUNT(gRoughTerrainDivergentPage8)},
	{gRoughTerrainDivergentPage9, ARRAY_COUNT(gRoughTerrainDivergentPage9)},
	{gRoughTerrainDivergentPage10, ARRAY_COUNT(gRoughTerrainDivergentPage10)},
	{gRoughTerrainDivergentPage11, ARRAY_COUNT(gRoughTerrainDivergentPage11)},
	{gRoughTerrainUltraSpacePage1, ARRAY_COUNT(gRoughTerrainUltraSpacePage1)},
	{gRoughTerrainUltraSpacePage2, ARRAY_COUNT(gRoughTerrainUltraSpacePage2)},
	{gRoughTerrainUltraSpacePage3, ARRAY_COUNT(gRoughTerrainUltraSpacePage3)},
};

const struct HabitatPage gUrbanPages[] =
{
	{gUrbanPage1, ARRAY_COUNT(gUrbanPage1)}, 
	{gUrbanPage2, ARRAY_COUNT(gUrbanPage2)}, 
	{gUrbanPage3, ARRAY_COUNT(gUrbanPage3)}, 
	{gUrbanPage4, ARRAY_COUNT(gUrbanPage4)}, 
	{gUrbanPage5, ARRAY_COUNT(gUrbanPage5)}, 
	{gUrbanPage6, ARRAY_COUNT(gUrbanPage6)}, 
	{gUrbanPage7, ARRAY_COUNT(gUrbanPage7)}, 
	{gUrbanPage8, ARRAY_COUNT(gUrbanPage8)}, 
	{gUrbanPage9, ARRAY_COUNT(gUrbanPage9)}, 
	// {gUrbanPage10, ARRAY_COUNT(gUrbanPage10)}, 
	{gUrbanPage11, ARRAY_COUNT(gUrbanPage11)}, 
	{gUrbanPage12, ARRAY_COUNT(gUrbanPage12)}, 
	{gUrbanPage13, ARRAY_COUNT(gUrbanPage13)}, 
	{gUrbanPage14, ARRAY_COUNT(gUrbanPage14)}, 
	{gUrbanPage15, ARRAY_COUNT(gUrbanPage15)}, 
	{gUrbanPage16, ARRAY_COUNT(gUrbanPage16)}, 
	{gUrbanPage17, ARRAY_COUNT(gUrbanPage17)}, 
	{gUrbanPage18, ARRAY_COUNT(gUrbanPage18)},
	{gUrbanPage19, ARRAY_COUNT(gUrbanPage19)},
	{gUrbanDivergentPage1, ARRAY_COUNT(gUrbanDivergentPage1)},
	{gUrbanDivergentPage2, ARRAY_COUNT(gUrbanDivergentPage2)},
	{gUrbanDivergentPage3, ARRAY_COUNT(gUrbanDivergentPage3)},
	{gUrbanDivergentPage4, ARRAY_COUNT(gUrbanDivergentPage4)},
	{gUrbanDivergentPage5, ARRAY_COUNT(gUrbanDivergentPage5)},
	{gUrbanDivergentPage6, ARRAY_COUNT(gUrbanDivergentPage6)},
	{gUrbanDivergentPage7, ARRAY_COUNT(gUrbanDivergentPage7)},
	{gUrbanDivergentPage8, ARRAY_COUNT(gUrbanDivergentPage8)},
	{gUrbanDivergentPage9, ARRAY_COUNT(gUrbanDivergentPage9)},
	{gUrbanDivergentPage10, ARRAY_COUNT(gUrbanDivergentPage10)},
	{gUrbanDivergentPage11, ARRAY_COUNT(gUrbanDivergentPage11)},
	{gUrbanDivergentPage12, ARRAY_COUNT(gUrbanDivergentPage12)},
	{gUrbanDivergentPage13, ARRAY_COUNT(gUrbanDivergentPage13)},
	{gUrbanDivergentPage14, ARRAY_COUNT(gUrbanDivergentPage14)},
	{gUrbanDivergentPage15, ARRAY_COUNT(gUrbanDivergentPage15)},
	{gUrbanDivergentPage16, ARRAY_COUNT(gUrbanDivergentPage16)},
	{gUrbanImportedPage1, ARRAY_COUNT(gUrbanImportedPage1)},
	{gUrbanImportedPage2, ARRAY_COUNT(gUrbanImportedPage2)},
	{gUrbanUltraSpacePage1, ARRAY_COUNT(gUrbanUltraSpacePage1)},
	{gUrbanUltraSpacePage2, ARRAY_COUNT(gUrbanUltraSpacePage2)},
};

const struct HabitatPage gRarePages[] =
{
	{gRarePage1, ARRAY_COUNT(gRarePage1)}, 
	{gRarePage2, ARRAY_COUNT(gRarePage2)}, 
	{gRarePage3, ARRAY_COUNT(gRarePage3)}, 
	{gRarePage4, ARRAY_COUNT(gRarePage4)}, 
	{gRarePage5, ARRAY_COUNT(gRarePage5)}, 
	{gRarePage6, ARRAY_COUNT(gRarePage6)}, 
	{gRarePage7, ARRAY_COUNT(gRarePage7)}, 
	{gRarePage8, ARRAY_COUNT(gRarePage8)}, 
	{gRarePage9, ARRAY_COUNT(gRarePage9)},
	{gRarePage10, ARRAY_COUNT(gRarePage10)},
	{gRareDivergentPage1, ARRAY_COUNT(gRareDivergentPage1)},
	{gRareDivergentPage2, ARRAY_COUNT(gRareDivergentPage2)},
	{gRareDivergentPage3, ARRAY_COUNT(gRareDivergentPage3)},
	{gRareDivergentPage4, ARRAY_COUNT(gRareDivergentPage4)},
	{gRareDivergentPage5, ARRAY_COUNT(gRareDivergentPage5)},
	{gRareDivergentPage6, ARRAY_COUNT(gRareDivergentPage6)},
	{gRareDivergentPage7, ARRAY_COUNT(gRareDivergentPage7)},
	{gRareDivergentPage8, ARRAY_COUNT(gRareDivergentPage8)},
	{gRareDivergentPage9, ARRAY_COUNT(gRareDivergentPage9)},
	{gRareDivergentPage10, ARRAY_COUNT(gRareDivergentPage10)},
	{gRareDivergentPage11, ARRAY_COUNT(gRareDivergentPage11)},
	{gRareDivergentPage12, ARRAY_COUNT(gRareDivergentPage12)},
	{gRareUltraSpacePage1, ARRAY_COUNT(gRareUltraSpacePage1)},
};

const struct Habitat gHabitatPtrsTable[9] =
{
	{gGrasslandPages, ARRAY_COUNT(gGrasslandPages)},
	{gForestPages, ARRAY_COUNT(gForestPages)},
	{gWatersEdgePages, ARRAY_COUNT(gWatersEdgePages)},
	{gSeaPages, ARRAY_COUNT(gSeaPages)},
	{gCavePages, ARRAY_COUNT(gCavePages)},
	{gMountainPages, ARRAY_COUNT(gMountainPages)},
	{gRoughTerrainPages, ARRAY_COUNT(gRoughTerrainPages)},
	{gUrbanPages, ARRAY_COUNT(gUrbanPages)},
	{gRarePages, ARRAY_COUNT(gRarePages)},
};

// Divergent-dex mons share this single habitat table with the normal roster.
// The pokedex seen-filter keeps each mode's mons out of the other mode's
// habitat view, since a save only marks its own mode's species as seen.
