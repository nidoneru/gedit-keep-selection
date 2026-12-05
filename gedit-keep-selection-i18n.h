/* SPDX-License-Identifier: MIT */

#pragma once

#include <glib.h>

G_BEGIN_DECLS

#define GETTEXT_PACKAGE "gedit-keep-selection"

#define _(String) \
	g_dgettext (GETTEXT_PACKAGE, String)

#define N_(String) (String)

void
gedit_keep_selection_init_i18n (void);

G_END_DECLS
