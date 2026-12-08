// rea decompile_all
// name: FUN_0052b710
// address: 0x52b710
// body: available
// range: 0x52b710-0x52b7f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0052b710(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_4 < param_5) {
    do {
      cVar1 = *(char *)(*param_1 + param_4);
      if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\v')) && (cVar1 != '\f'))
      goto joined_r0x0052b74d;
      param_4 = param_4 + 1;
    } while (param_4 < param_5);
  }
LAB_0052b769:
  local_c = param_3;
  local_14 = param_4;
  local_10 = param_5;
  iVar2 = (*(code *)param_1[4])(param_2,&local_c,param_1[0xb]);
  if (iVar2 == 0) {
    iVar2 = FUN_0052b520(param_1,&local_14,1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (*(code *)param_1[5])(param_2,&local_c,param_1[0xb]);
    if ((iVar2 != 0) && ((code *)param_1[9] != (code *)0x0)) {
      (*(code *)param_1[9])("Aborted from leave_block() callback.",param_1[0xb]);
    }
  }
  else {
    if ((code *)param_1[9] == (code *)0x0) {
      return iVar2;
    }
    (*(code *)param_1[9])("Aborted from enter_block() callback.",param_1[0xb]);
  }
  return iVar2;
joined_r0x0052b74d:
  for (; (param_4 < param_5 &&
         (((cVar1 = *(char *)(*param_1 + -1 + param_5), cVar1 == ' ' || (cVar1 == '\t')) ||
          ((cVar1 == '\v' || (cVar1 == '\f')))))); param_5 = param_5 - 1) {
  }
  goto LAB_0052b769;
}

