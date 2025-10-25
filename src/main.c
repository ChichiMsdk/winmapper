/* TODO:
 *       [_] Add virtual Desktops
 *       [_] Cycle through groups
 *       [_] GUI and select windows
 *       [_] Show minimized windows
 *       [_] Add virtual Desktops
 */
#define SUB_WINDOWS

#include "cm_entry.h"
#include "cm_string.c"
#include "cm_memory.c"

#pragma warning(push, 0)
#include <winuser.h>
#pragma warning(pop)

#define MAX_WINDOWS 10

HWND g_mapped_windows_num[MAX_WINDOWS] = { NULL };

static void
activate_mapped_window(LPARAM key) 
{
  i32 index = (i32) (key % MAX_WINDOWS);
  HWND hwnd = g_mapped_windows_num[index];
  if (hwnd)
  {
    SetForegroundWindow(hwnd);
  }
  else
  {
    printf("No window mapped to this key\n");
  }
}

static void
map_active_window(LPARAM key)
{
  int index = (int) (key % MAX_WINDOWS);
  g_mapped_windows_num[index] = GetForegroundWindow();
}

static void
activate_alpha_hotkey(LPARAM key)
{
  switch(key)
  {
    case 'A':
      {
      } break;
    case 'B':
      {
      } break;
    case 'C':
      {
      } break;
    case 'D':
      {
      } break;
    case 'E':
      {
      } break;
    case 'F':
      {
      } break;
    case 'G':
      {
      } break;
    case 'H':
      {
      } break;
    case 'I':
      {
      } break;
    case 'J':
      {
      } break;
    case 'K':
      {
      } break;
    case 'L':
      {
      } break;
    case 'M':
      {
      } break;
    case 'N':
      {
      } break;
    case 'O':
      {
      } break;
    case 'P':
      {
      } break;
    case 'Q':
      {
      } break;
    case 'R':
      {
      } break;
    case 'S':
      {
      } break;
    case 'T':
      {
      } break;
    case 'U':
      {
      } break;
    case 'V':
      {
      } break;
    case 'W':
      {
      } break;
    case 'X':
      {
      } break;
    case 'Y':
      {
      } break;
    case 'Z':
      {
      } break;
    default: break;
  }
}

static void
map_alpha_hotkey(LPARAM key)
{
  switch(key)
  {
    case 'A':
      {
      } break;
    case 'B':
      {
      } break;
    case 'C':
      {
      } break;
    case 'D':
      {
      } break;
    case 'E':
      {
      } break;
    case 'F':
      {
      } break;
    case 'G':
      {
      } break;
    case 'H':
      {
      } break;
    case 'I':
      {
      } break;
    case 'J':
      {
      } break;
    case 'K':
      {
      } break;
    case 'L':
      {
      } break;
    case 'M':
      {
      } break;
    case 'N':
      {
      } break;
    case 'O':
      {
      } break;
    case 'P':
      {
      } break;
    case 'Q':
      {
      } break;
    case 'R':
      {
      } break;
    case 'S':
      {
      } break;
    case 'T':
      {
      } break;
    case 'U':
      {
      } break;
    case 'V':
      {
      } break;
    case 'W':
      {
      } break;
    case 'X':
      {
      } break;
    case 'Y':
      {
      } break;
    case 'Z':
      {
      } break;
    default: break;
  }
}

char* g_vk_names[] = {
  "null key", "VK_LBUTTON", "VK_RBUTTON", "VK_CANCEL", "VK_MBUTTON", "VK_XBUTTON1", "VK_XBUTTON2",

  "'reserved' key",

  "VK_BACK", "VK_TAB",

  "'reserved' key", "'reserved' key",

  "VK_CLEAR", "VK_RETURN",

  "'unassigned' key", "'unassigned' key",

  "VK_SHIFT", "VK_CONTROL", "VK_MENU", "VK_PAUSE", "VK_CAPITAL",

  "VK_KANA, VK_HANGEUL and VK_HANGUL", "VK_IME_ON", "VK_JUNJA", "VK_FINAL", "VK_HANJA and VK_KANJI", "VK_IME_OFF",

  "VK_ESCAPE",

  "VK_CONVERT", "VK_NONCONVERT", "VK_ACCEPT", "VK_MODECHANGE",

  "VK_SPACE", "VK_PRIOR", "VK_NEXT", "VK_END", "VK_HOME", "VK_LEFT", "VK_UP", "VK_RIGHT", "VK_DOWN", "VK_SELECT",
  "VK_PRINT", "VK_EXECUTE", "VK_SNAPSHOT", "VK_INSERT", "VK_DELETE", "VK_HELP",

  "0", "1", "2", "3", "4", "5", "6", "7", "8", "9", 

  "'unassigned' key", "'unassigned' key", "'unassigned' key", "'unassigned' key", "'unassigned' key",
  "'unassigned' key", "'unassigned' key", 

  "A", "B", "C", "D", "E", "F", "G", "H", "I", "J", "K", "L", "M", "N", "O", "P", "Q", "R", "S", "T", "U", "V",
  "W", "X", "Y", "Z",

  "VK_LWIN", "VK_RWIN", "VK_APPS",

  "'reserved' key",

  "VK_SLEEP",

  "VK_NUMPAD0", "VK_NUMPAD1", "VK_NUMPAD2", "VK_NUMPAD3", "VK_NUMPAD4", "VK_NUMPAD5", "VK_NUMPAD6",
  "VK_NUMPAD7", "VK_NUMPAD8", "VK_NUMPAD9",
  "VK_MULTIPLY", "VK_ADD", "VK_SEPARATOR", "VK_SUBTRACT", "VK_DECIMAL", "VK_DIVIDE",

  "VK_F1", "VK_F2", "VK_F3", "VK_F4", "VK_F5", "VK_F6", "VK_F7", "VK_F8", "VK_F9", "VK_F10", "VK_F11", "VK_F12",
  "VK_F13", "VK_F14", "VK_F15", "VK_F16", "VK_F17", "VK_F18", "VK_F19", "VK_F20", "VK_F21", "VK_F22", "VK_F23",
  "VK_F24",
  "VK_NAVIGATION_VIEW", "VK_NAVIGATION_MENU", "VK_NAVIGATION_UP", "VK_NAVIGATION_DOWN", "VK_NAVIGATION_LEFT",
  "VK_NAVIGATION_RIGHT", "VK_NAVIGATION_ACCEPT", "VK_NAVIGATION_CANCEL",

  "VK_NUMLOCK", "VK_SCROLL",

  "VK_OEM_NEC_EQUAL",

  "VK_OEM_FJ_JISHO", "VK_OEM_FJ_MASSHOU", "VK_OEM_FJ_TOUROKU", "VK_OEM_FJ_LOYA", "VK_OEM_FJ_ROYA",

  "'unassigned'", "'unassigned'", "'unassigned'", "'unassigned'", "'unassigned'", "'unassigned'", "'unassigned'",
  "'unassigned'", "'unassigned'",

  "VK_LSHIFT", "VK_RSHIFT", "VK_LCONTROL", "VK_RCONTROL", "VK_LMENU", "VK_RMENU", "VK_BROWSER_BACK",
  "VK_BROWSER_FORWARD", "VK_BROWSER_REFRESH", "VK_BROWSER_STOP", "VK_BROWSER_SEARCH", "VK_BROWSER_FAVORITES",
  "VK_BROWSER_HOME", "VK_VOLUME_MUTE", "VK_VOLUME_DOWN", "VK_VOLUME_UP", "VK_MEDIA_NEXT_TRACK", 
  "VK_MEDIA_PREV_TRACK", "VK_MEDIA_STOP", "VK_MEDIA_PLAY_PAUSE", "VK_LAUNCH_MAIL", "VK_LAUNCH_MEDIA_SELECT",
  "VK_LAUNCH_APP1", "VK_LAUNCH_APP2",

  "'reserved' key",

  "VK_OEM_1", "VK_OEM_PLUS", "VK_OEM_COMMA", "VK_OEM_MINUS", "VK_OEM_PERIOD", "VK_OEM_2", "VK_OEM_3",

  "'reserved' key", "'reserved' key",

  "VK_GAMEPAD_A", "VK_GAMEPAD_B", "VK_GAMEPAD_X", "VK_GAMEPAD_Y", "VK_GAMEPAD_RIGHT_SHOULDER",
  "VK_GAMEPAD_LEFT_SHOULDER", "VK_GAMEPAD_LEFT_TRIGGER", "VK_GAMEPAD_RIGHT_TRIGGER", "VK_GAMEPAD_DPAD_UP",
  "VK_GAMEPAD_DPAD_DOWN",
  "VK_GAMEPAD_DPAD_LEFT", "VK_GAMEPAD_DPAD_RIGHT", "VK_GAMEPAD_MENU", "VK_GAMEPAD_VIEW",
  "VK_GAMEPAD_LEFT_THUMBSTICK_BUTTON", "VK_GAMEPAD_RIGHT_THUMBSTICK_BUTTON", "VK_GAMEPAD_LEFT_THUMBSTICK_UP",
  "VK_GAMEPAD_LEFT_THUMBSTICK_DOWN", "VK_GAMEPAD_LEFT_THUMBSTICK_RIGHT", "VK_GAMEPAD_LEFT_THUMBSTICK_LEFT",
  "VK_GAMEPAD_RIGHT_THUMBSTICK_UP",
  "VK_GAMEPAD_RIGHT_THUMBSTICK_DOWN", "VK_GAMEPAD_RIGHT_THUMBSTICK_RIGHT", "VK_GAMEPAD_RIGHT_THUMBSTICK_LEFT",

  "VK_OEM_4", "VK_OEM_5", "VK_OEM_6", "VK_OEM_7", "VK_OEM_8", "'reserved'",
  "VK_OEM_AX", "VK_OEM_102", "VK_ICO_HELP", "VK_ICO_00", "VK_PROCESSKEY", "VK_ICO_CLEAR", "VK_PACKET",
  "'unassigned'", "VK_OEM_RESET", "VK_OEM_JUMP", "VK_OEM_PA1",
  "VK_OEM_PA2", "VK_OEM_PA3", "VK_OEM_WSCTRL", "VK_OEM_CUSEL", "VK_OEM_ATTN", "VK_OEM_FINISH", "VK_OEM_COPY",
  "VK_OEM_AUTO", "VK_OEM_ENLW", "VK_OEM_BACKTAB", "VK_ATTN", "VK_CRSEL", "VK_EXSEL", "VK_EREOF", "VK_PLAY", "VK_ZOOM",
  "VK_NONAME", "VK_PA1", "VK_OEM_CLEAR", "'reserved' key",
};

static char*
get_modifiers_name_str(int modifier)
{
  switch (modifier)
  {
    case MOD_ALT: return "alt";

    case MOD_SHIFT: return "shift";
    case MOD_SHIFT | MOD_ALT: return "shift + alt";

    case MOD_CONTROL: return "ctrl";
    case MOD_CONTROL | MOD_ALT: return "ctrl + alt";
    case MOD_CONTROL | MOD_SHIFT: return "ctrl + shift";
    case MOD_CONTROL | MOD_SHIFT |MOD_ALT: return "ctrl + shift + alt";

    case MOD_WIN: return "win";
    case MOD_WIN | MOD_ALT: return "win + alt";
    case MOD_WIN | MOD_SHIFT: return "win + shift";
    case MOD_WIN | MOD_CONTROL: return "win + ctrl";
    case MOD_WIN | MOD_CONTROL | MOD_SHIFT: return "win + ctrl + shift";
    case MOD_WIN | MOD_CONTROL | MOD_SHIFT | MOD_ALT: return "win + ctrl + shift + alt";

    default: break;
  }
  return "unknown modifier key";
}

static void
register_hotkey(HANDLE hwnd, int id, int modifiers, bool no_repeat, int vk_key)
{
  char* mod_name = get_modifiers_name_str(modifiers);
  if (no_repeat) modifiers |= MOD_NOREPEAT;
  if (!RegisterHotKey(hwnd, id, modifiers, vk_key))
  {
    printf("Failed to register hotkey '%s + %#x (%s)'\n", mod_name, vk_key, g_vk_names[vk_key]);
    console_debug("RegisterHotKey");
  }
}

static void
register_win_and_ctrl_hotkeys(HANDLE hwnd, int id, bool no_repeat, int vk_key)
{
  register_hotkey(hwnd, id + MOD_WIN, MOD_WIN, no_repeat, vk_key);
  register_hotkey(hwnd, id + MOD_WIN + MOD_CONTROL, MOD_WIN | MOD_CONTROL, no_repeat, vk_key);
}

static void
register_win_and_ctrl_and_shift_hotkeys(HANDLE hwnd, int id, bool no_repeat, int vk_key)
{
  register_win_and_ctrl_hotkeys(hwnd, id, no_repeat, vk_key);
  id += MOD_WIN + MOD_CONTROL + MOD_SHIFT;
  register_hotkey(hwnd, id, MOD_WIN | MOD_CONTROL | MOD_SHIFT, no_repeat, vk_key);
}

static void
register_hotkeys(HANDLE hwnd)
{
  register_win_and_ctrl_and_shift_hotkeys(hwnd, VK_ADD, false, VK_ADD);
  register_win_and_ctrl_hotkeys(hwnd, VK_SUBTRACT, false, VK_SUBTRACT);
  register_win_and_ctrl_hotkeys(hwnd, VK_OEM_NEC_EQUAL, false, VK_OEM_NEC_EQUAL);
  register_win_and_ctrl_hotkeys(hwnd, VK_OEM_MINUS, false, VK_OEM_MINUS);
  for (int i = 0; i < MAX_WINDOWS; i++)
  {
    register_hotkey(hwnd, i + 10, MOD_CONTROL | MOD_WIN, true, 0x30 + i);
    register_hotkey(hwnd, i + 1, MOD_WIN, true, 0x30 + i);
  }
}

static LRESULT CALLBACK
win_proc(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
  LRESULT result = 0;
  switch (msg)
  {
    case WM_HOTKEY:
      {
        /* NOTE: High-order */
        LPARAM vk_code = (lparam >> 16);
        /* NOTE: Low-order */
        LPARAM modifiers = (lparam & 0xFFFF);
        /* printf("code: %llx\tmod: %llx\n", vk_code, modifiers); */
#if 1
        if (modifiers == (MOD_CONTROL | MOD_WIN))
        {
          if      (vk_code >= '0' && vk_code <= '9') map_active_window(vk_code);
          else if (vk_code >= 'A' && vk_code <= 'Z') map_alpha_hotkey(vk_code);
        }
        else if (vk_code >= '0' && vk_code <= '9') { activate_mapped_window(vk_code); }
        else if (vk_code >= 'A' && vk_code <= 'Z') { activate_alpha_hotkey(vk_code); }
        else if (vk_code == VK_SUBTRACT)           { printf("win + VK_SUBTRACT pressed\n"); }
#endif
        printf("Pressed %s + %#x %s\n", get_modifiers_name_str((i32)modifiers), (u32) vk_code, g_vk_names[vk_code]);
      }break;
    case WM_CLOSE:
    case WM_DESTROY:
      {
        PostQuitMessage(0);
      } break;
    case WM_SYSKEYUP:
    case WM_KEYUP:
      {
        LPARAM vk_code = wparam;
        printf("Pressed %#x %s\n", (u32) vk_code, g_vk_names[vk_code]);
      }break;
    case WM_SYSKEYDOWN:
    case WM_KEYDOWN:
    default:
      {
        result = DefWindowProc(hwnd, msg, wparam, lparam);
      } break;
  }
  return result;
}

static HANDLE
window_create(void)
{
  WNDCLASSEX window_class = {
    .cbSize        = sizeof(window_class),
    .style         = CS_VREDRAW | CS_HREDRAW,
    .lpfnWndProc   = &win_proc,
    .hInstance     = g_hInstance,
    .lpszClassName = "main_class",
  };
  window_class.hIcon   = LoadIcon(g_hInstance, IDI_APPLICATION);
  window_class.hCursor = LoadCursor(NULL, IDC_ARROW);

  DWORD ex_style = WS_EX_APPWINDOW | WS_EX_ACCEPTFILES;
  HWND result;
  if (RegisterClassEx(&window_class))
  {
    result = CreateWindowEx(
        ex_style,
        window_class.lpszClassName,
        "main",
        WS_OVERLAPPEDWINDOW,
        CW_USEDEFAULT, CW_USEDEFAULT, 900, 600, 0, 0,
        window_class.hInstance, 0);
  } else { report_error_box("RegisterClassEx"); exit(1); }

  if (!result) { report_error_box("CreateWindowEx"); exit(1); }
  return result;
}

ENTRY
{
  AllocConsole();

  MSG msg;
  printf("Press Win + '0-9' to activate the mapped window.\n");
  printf("Press Win + Ctrl + '0-9' to map the active window...\n");
  HANDLE hwnd = window_create();
  register_hotkeys(hwnd);
  ShowWindow(hwnd, SW_SHOWNORMAL);

  while(GetMessage(&msg, 0, 0, 0))
  {
    TranslateMessage(&msg);
    DispatchMessage(&msg);
  }

  RETURN_FROM_MAIN(0);
}
