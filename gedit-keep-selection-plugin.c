/* SPDX-License-Identifier: MIT */

#include "gedit-keep-selection-app-activatable.h"
#include "gedit-keep-selection-window-activatable.h"
#include "gedit-keep-selection-view-activatable.h"
#include "gedit-keep-selection-i18n.h"

#include <libpeas/peas.h>
G_MODULE_EXPORT void peas_register_types (PeasObjectModule *module);

static gboolean
gedit_keep_selection_language_is_japanese (
	const gchar *language
)
{
	if (language == NULL ||
	    language[0] != 'j' ||
	    language[1] != 'a')
	{
		return FALSE;
	}

	return language[2] == '\0' ||
	       language[2] == '_' ||
	       language[2] == '-' ||
	       language[2] == '.' ||
	       language[2] == '@';
}

const gchar *
gedit_keep_selection_translate (
	const gchar *english,
	const gchar *japanese
)
{
	const gchar * const *languages;
	guint i;

	g_return_val_if_fail (english != NULL, NULL);
	g_return_val_if_fail (japanese != NULL, english);

	languages = g_get_language_names ();

	for (i = 0; languages[i] != NULL; i++)
	{
		if (gedit_keep_selection_language_is_japanese (
			languages[i]
		))
		{
			return japanese;
		}
	}

	return english;
}

G_MODULE_EXPORT void
peas_register_types (
	PeasObjectModule *module
)
{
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
