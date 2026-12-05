/* SPDX-License-Identifier: MIT */

#include "gedit-keep-selection-app-activatable.h"
#include "gedit-keep-selection-window-activatable.h"
#include "gedit-keep-selection-view-activatable.h"
#include "gedit-keep-selection-i18n.h"

#include <libintl.h>

#include <libpeas/peas.h>
G_MODULE_EXPORT void peas_register_types (PeasObjectModule *module);

#ifndef GEDIT_KEEP_SELECTION_LOCALEDIR
#define GEDIT_KEEP_SELECTION_LOCALEDIR "/usr/share/locale"
#endif

void
gedit_keep_selection_init_i18n (void)
{
	bindtextdomain (
		GETTEXT_PACKAGE,
		GEDIT_KEEP_SELECTION_LOCALEDIR
	);

	bind_textdomain_codeset (
		GETTEXT_PACKAGE,
		"UTF-8"
	);
}

G_MODULE_EXPORT void
peas_register_types (
	PeasObjectModule *module
)
{
	gedit_keep_selection_init_i18n ();
	gedit_keep_selection_app_activatable_register (
		module
	);

	gedit_keep_selection_window_activatable_register (
		module
	);

	gedit_keep_selection_view_activatable_register (
		module
	);
}
