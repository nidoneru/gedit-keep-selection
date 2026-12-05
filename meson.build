shared_module(
  'keepselection',
  sources: files(
    'gedit-keep-selection-plugin.c',
    'gedit-keep-selection-app-activatable.c',
    'gedit-keep-selection-view-activatable.c',
    'gedit-keep-selection-window-activatable.c',
  ),
  c_args: [
    '-DGEDIT_KEEP_SELECTION_LOCALEDIR="' + (get_option('prefix') / get_option('localedir')) + '"',
  ],
  include_directories: root_include_dir,
  dependencies: libgedit_dep,
  install: true,
  install_dir: get_option('libdir') / 'gedit/plugins',
)

subdir('po')

custom_target(
  'keepselection.plugin',
  input: 'keepselection.plugin.desktop.in',
  output: 'keepselection.plugin',
  command: msgfmt_plugin_cmd,
  install: true,
  install_dir: get_option('libdir') / 'gedit/plugins',
)
