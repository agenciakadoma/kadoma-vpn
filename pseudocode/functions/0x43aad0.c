// rea decompile_all
// name: FUN_0043aad0
// address: 0x43aad0
// body: available
// range: 0x43aad0-0x43abd6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x43aba1 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0043aad0(QString param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int local_50;
  uint local_3c;
  undefined1 local_34 [16];
  char *local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059841e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  bVar5 = false;
  local_8 = 0;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    pcVar2 = (char *)QString::toStdString(&param_1);
    bVar5 = true;
    if (0xf < *(uint *)(pcVar2 + 0x14)) {
      pcVar2 = *(char **)pcVar2;
    }
    if (pcVar2 == (char *)0x0) {
      local_1c = (char *)0x5;
    }
    else {
      local_1c = pcVar2;
      do {
        cVar1 = *local_1c;
        local_1c = local_1c + 1;
      } while (cVar1 != '\0');
      local_1c = local_1c + (1 - (int)(pcVar2 + 1));
    }
    local_20 = 0;
    local_24 = "NULL";
    if (pcVar2 != (char *)0x0) {
      local_24 = pcVar2;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d8cb0,0,2,local_34);
  }
  if ((bVar5) && (0xf < local_3c)) {
    uVar4 = local_3c + 1;
    iVar3 = local_50;
    if (0xfff < uVar4) {
      iVar3 = *(int *)(local_50 + -4);
      uVar4 = local_3c + 0x24;
      if (0x1f < (local_50 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar3,uVar4);
  }
  QString::~QString(&param_1);
  ExceptionList = local_10;
  return;
}

