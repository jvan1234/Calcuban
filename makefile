# ----------------------------
# Makefile Options
# ----------------------------

NAME = SOKOBAN
ICON = icon.png
DESCRIPTION = "Sokoban Example for TI84+CE"
COMPRESSED = NO

VARNAME = SOKODATA

CFLAGS = -Wall -Wextra -Oz
CXXFLAGS = -Wall -Wextra -Oz

# ----------------------------

EXTRA_C_SOURCES = src/tilemap/tilemap.c

# ----------------------------

BINDIR ?= bin
SRCDIR ?= src
OBJDIR ?= obj

# ----------------------------

include $(shell cedev-config --makefile)
