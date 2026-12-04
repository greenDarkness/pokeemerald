# JSON files are run through jsonproc, which is a tool that converts JSON data to an output file
# based on an Inja template. https://github.com/pantor/inja

AUTO_GEN_TARGETS += $(DATA_SRC_SUBDIR)/wild_encounters.h
$(DATA_SRC_SUBDIR)/wild_encounters.h: $(DATA_SRC_SUBDIR)/wild_encounters.json $(DATA_SRC_SUBDIR)/wild_encounters.json.txt
	$(JSONPROC) $^ $@

$(C_BUILDDIR)/wild_encounter.o: c_dep += $(DATA_SRC_SUBDIR)/wild_encounters.h

AUTO_GEN_TARGETS += include/constants/wild_encounter.h
include/constants/wild_encounter.h: $(DATA_SRC_SUBDIR)/wild_encounters.json $(DATA_SRC_SUBDIR)/wild_encounters.constants.json.txt
	$(JSONPROC) $^ $@

AUTO_GEN_TARGETS += $(DATA_SRC_SUBDIR)/region_map/region_map_entries.h
$(DATA_SRC_SUBDIR)/region_map/region_map_entries.h: $(DATA_SRC_SUBDIR)/region_map/region_map_sections.json $(DATA_SRC_SUBDIR)/region_map/region_map_sections.json.txt
	$(JSONPROC) $^ $@

$(C_BUILDDIR)/region_map.o: c_dep += $(DATA_SRC_SUBDIR)/region_map/region_map_entries.h

AUTO_GEN_TARGETS += include/constants/region_map_sections.h
include/constants/region_map_sections.h: $(DATA_SRC_SUBDIR)/region_map/region_map_sections.json $(DATA_SRC_SUBDIR)/region_map/region_map_sections.constants.json.txt
	$(JSONPROC) $^ $@

AUTO_GEN_TARGETS += $(DATA_SRC_SUBDIR)/heal_locations.h
$(DATA_SRC_SUBDIR)/heal_locations.h: $(DATA_SRC_SUBDIR)/heal_locations.json $(DATA_SRC_SUBDIR)/heal_locations.json.txt
	$(JSONPROC) $^ $@

$(C_BUILDDIR)/heal_location.o: c_dep += $(DATA_SRC_SUBDIR)/heal_locations.h

AUTO_GEN_TARGETS += include/constants/heal_locations.h
include/constants/heal_locations.h: $(DATA_SRC_SUBDIR)/heal_locations.json $(DATA_SRC_SUBDIR)/heal_locations.constants.json.txt
	$(JSONPROC) $^ $@

# Wading shoreline and puddle spots for the Pokédex, scanned from the map layouts (see tech/gen_shoreline_spots.py)
WADING_SPOTS_DEPS := tech/gen_shoreline_spots.py data/layouts/layouts.json data/maps/map_groups.json $(wildcard data/maps/*/map.json) $(wildcard data/layouts/*/map.bin) $(wildcard data/tilesets/*/*/metatile_attributes.bin) src/data/tilesets/headers.h src/data/tilesets/metatiles.h src/data/tilesets/graphics.h

AUTO_GEN_TARGETS += $(DATA_SRC_SUBDIR)/shoreline_spots.h
$(DATA_SRC_SUBDIR)/shoreline_spots.h: $(WADING_SPOTS_DEPS)
	python3 $< $@ shoreline

AUTO_GEN_TARGETS += $(DATA_SRC_SUBDIR)/puddle_spots.h
$(DATA_SRC_SUBDIR)/puddle_spots.h: $(WADING_SPOTS_DEPS)
	python3 $< $@ puddle

$(C_BUILDDIR)/wild_encounter.o: c_dep += $(DATA_SRC_SUBDIR)/shoreline_spots.h $(DATA_SRC_SUBDIR)/puddle_spots.h

# Free space in the save structs (unused_*/filler_* fields) for the build's save usage report
AUTO_GEN_TARGETS += include/constants/save_free_bytes.h
include/constants/save_free_bytes.h: tech/gen_save_free_bytes.py include/global.h include/pokemon_storage_system.h
	python3 $< $@

# Palette colors each Pokémon's front and back pics draw with, for the shiny icons (see tech/gen_mon_pic_colors.py)
MON_PIC_COLORS_PICS := $(foreach pic,front anim_front back,$(wildcard graphics/pokemon/*/$(pic).png graphics/pokemon/*/*/$(pic).png))

AUTO_GEN_TARGETS += $(DATA_SRC_SUBDIR)/mon_pic_colors.h
$(DATA_SRC_SUBDIR)/mon_pic_colors.h: tech/gen_mon_pic_colors.py $(DATA_SRC_SUBDIR)/graphics/pokemon.h $(C_SUBDIR)/anim_mon_front_pics.c $(C_SUBDIR)/graphics.c $(wildcard $(DATA_SRC_SUBDIR)/pokemon_graphics/*_table.h) $(MON_PIC_COLORS_PICS)
	python3 $< $@

$(C_BUILDDIR)/pokemon_icon.o: c_dep += $(DATA_SRC_SUBDIR)/mon_pic_colors.h
