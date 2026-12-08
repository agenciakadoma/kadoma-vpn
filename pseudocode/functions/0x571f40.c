// rea decompile_all
// name: FUN_00571f40
// address: 0x571f40
// body: available
// range: 0x571f40-0x571fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00571f40(FILETIME *param_1)

{
  BOOL BVar1;
  LPFILETIME in_ECX;
  _SYSTEMTIME local_28;
  _SYSTEMTIME local_18;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1[1].dwLowDateTime != 0) {
    local_18.wYear = 0;
    local_18.wMonth = 0;
    local_18.wDayOfWeek = 0;
    local_18.wDay = 0;
    local_18.wHour = 0;
    local_18.wMinute = 0;
    local_18.wSecond = 0;
    local_18.wMilliseconds = 0;
    BVar1 = FileTimeToSystemTime(param_1,&local_18);
    if (BVar1 != 0) {
      local_28.wYear = 0;
      local_28.wMonth = 0;
      local_28.wDayOfWeek = 0;
      local_28.wDay = 0;
      local_28.wHour = 0;
      local_28.wMinute = 0;
      local_28.wSecond = 0;
      local_28.wMilliseconds = 0;
      BVar1 = SystemTimeToTzSpecificLocalTime((TIME_ZONE_INFORMATION *)0x0,&local_18,&local_28);
      if (BVar1 != 0) {
        BVar1 = SystemTimeToFileTime(&local_28,in_ECX);
        if (BVar1 != 0) {
          in_ECX[1].dwLowDateTime = 1;
          return 1;
        }
      }
    }
  }
  return 0;
}

