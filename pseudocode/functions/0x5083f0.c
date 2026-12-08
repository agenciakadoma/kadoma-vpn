// rea decompile_all
// name: FUN_005083f0
// address: 0x5083f0
// body: available
// range: 0x5083f0-0x508538 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005083f0(QWindow *param_1,char param_2)

{
  DWORDLONG dwlConditionMask;
  bool bVar1;
  HWND hWnd;
  uint uVar2;
  BOOL BVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  _OSVERSIONINFOEXW local_124;
  DWORD local_8;
  
  local_8 = DAT_011299cc ^ (uint)&(&local_124)[1].dwMajorVersion;
  if (param_1 == (QWindow *)0x0) {
    return;
  }
  if (param_2 != '\0') {
    QWindow::setFlag(param_1,1,true);
    QWindow::setFlag(param_1,0x2000,false);
    QWindow::setFlag(param_1,0x800,false);
  }
  hWnd = (HWND)QWindow::winId(param_1);
  uVar2 = GetWindowLongW(hWnd,-0x10);
  local_124.dwOSVersionInfoSize = 0x11c;
  local_124.dwBuildNumber = 0;
  local_124.dwPlatformId = 0;
  uVar4 = (uVar2 | 0xcf0000) & 0xfff4ffff;
  if (param_2 == '\0') {
    uVar4 = uVar2 | 0xcf0000;
  }
  memset(local_124.szCSDVersion,0,0x100);
  local_124.wServicePackMinor = 0;
  local_124.wSuiteMask = 0;
  local_124.wProductType = '\0';
  local_124.wReserved = '\0';
  uVar5 = VerSetConditionMask(0,0,2,3,1,3,0x20,3);
  uVar5 = VerSetConditionMask(uVar5);
  dwlConditionMask = (DWORDLONG)VerSetConditionMask(uVar5);
  local_124.dwMajorVersion = 6;
  local_124.dwMinorVersion = 2;
  local_124.wServicePackMajor = 0;
  BVar3 = VerifyVersionInfoW(&local_124,0x23,dwlConditionMask);
  if (((BVar3 == 0) && (bVar1 = QtWin::isCompositionEnabled(), !bVar1)) || (param_2 != '\0')) {
    uVar4 = uVar4 & 0xff3fffff;
  }
  SetWindowLongW(hWnd,-0x10,uVar4);
  uVar6 = 1;
  uVar4 = QWindow::winId(param_1);
  FUN_0050e290(uVar4,uVar6);
  return;
}

