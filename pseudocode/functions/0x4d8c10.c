// rea decompile_all
// name: FUN_004d8c10
// address: 0x4d8c10
// body: available
// range: 0x4d8c10-0x4d8dd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004d8c10(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  HANDLE hFile;
  int iVar2;
  BOOL BVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  code *pcVar6;
  int local_114 [13];
  int local_e0;
  undefined4 *local_48;
  undefined4 *local_44;
  int local_40;
  int local_38 [6];
  char local_20;
  DWORD local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ad860;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_38 + 0xd);
  local_44 = param_1;
  local_48 = param_2;
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return 0;
  }
  ExceptionList = &local_10;
  local_40 = in_ECX;
  local_14 = uVar1;
  memset(local_114,0,0xcc);
  FUN_004d6ec0(uVar1);
  local_8 = 0;
  pcVar6 = CloseHandle_exref;
  if (in_ECX != 0) {
    hFile = (HANDLE)FUN_00437c10();
    if (hFile == (HANDLE)0xffffffff) {
      local_18 = 0;
      iVar2 = FUN_00437b80();
      if ((iVar2 != 0) && ((local_18 & 0x10) == 0)) {
        uVar1 = 0;
        do {
          Sleep(100);
          hFile = (HANDLE)FUN_00437c10(local_40,0x80000000,1,0,3,0x20,0);
          if (hFile != (HANDLE)0xffffffff) goto LAB_004d8d3a;
          uVar1 = uVar1 + 1;
        } while (uVar1 < 0x32);
      }
      pcVar6 = CloseHandle_exref;
    }
    else {
LAB_004d8d3a:
      local_20 = '\0';
      local_1c = 0;
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      local_38[5] = 0;
      BVar3 = ReadFile(hFile,local_38,0x19,&local_1c,(LPOVERLAPPED)0x0);
      pcVar6 = CloseHandle_exref;
      if ((BVar3 == 0) || (local_1c != 0x19)) {
        CloseHandle(hFile);
      }
      else {
        CloseHandle(hFile);
        if (local_20 == '\x01') {
          if ((local_38[0] == 4) && (local_38[3] == 0x17fa)) {
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
          uVar5 = 1;
          *local_44 = uVar4;
          *local_48 = 0;
          goto LAB_004d8d0a;
        }
      }
    }
  }
  uVar5 = 0;
LAB_004d8d0a:
  if (local_114[0] != -1) {
    (*pcVar6)(local_114[0]);
  }
  local_8 = 1;
  if (local_e0 != 0) {
    (*DAT_0112dc2c)(local_e0);
  }
  ExceptionList = local_10;
  return uVar5;
}

