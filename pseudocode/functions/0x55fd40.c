// rea decompile_all
// name: FUN_0055fd40
// address: 0x55fd40
// body: available
// range: 0x55fd40-0x55fe4c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0055fd40(undefined4 *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  DWORD DVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b67ad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0055f9a0(DAT_011299cc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  iVar1 = *(int *)*param_1;
  if ((((iVar1 == -0x7ffffffd) || (iVar1 == -0x7ffffffc)) || (iVar1 == 0x40010006)) ||
     (iVar1 == 0x4001000a)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((iVar1 == -0x3ffffff8) && (cRam000000be != '\0')) {
    uVar5 = 0xffffffff;
  }
  else {
    if ((!bVar2) || (cRam000000bd != '\0')) {
      uVar5 = 0;
      if (iRam0000000c == 0) {
        cVar3 = FUN_00560700(param_1,0);
      }
      else {
        puVar6 = param_1;
        DVar4 = GetCurrentThreadId();
        cVar3 = FUN_005607a0(DVar4,puVar6,uVar5);
      }
      if (cVar3 != '\0') {
        uVar5 = 1;
        goto LAB_0055fe04;
      }
    }
    if (pcRam0000007c == (code *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (*pcRam0000007c)(param_1);
    }
  }
LAB_0055fe04:
  SetUnhandledExceptionFilter(FUN_0055fd40);
  _set_invalid_parameter_handler(FUN_0055fe50);
  _set_purecall_handler(FUN_0055fff0);
  DAT_01179294 = DAT_01179294 + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01179298);
  ExceptionList = local_10;
  return uVar5;
}

