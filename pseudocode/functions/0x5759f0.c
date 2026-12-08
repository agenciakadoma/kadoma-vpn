// rea decompile_all
// name: FUN_005759f0
// address: 0x5759f0
// body: available
// range: 0x5759f0-0x575aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_005759f0(undefined1 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = param_3;
  if (param_3 == 0) {
switchD_00575a0e_caseD_4:
    return false;
  }
  switch(*(undefined4 *)(param_3 + 0x14)) {
  case 0:
    cVar1 = FUN_0044b2b0(param_3 + 0x30,&param_1);
    if (cVar1 == '\0') {
      uVar2 = FUN_00575b30(iVar3,0xc);
      return (bool)uVar2;
    }
    break;
  case 1:
  case 3:
    cVar1 = FUN_0044b2b0(param_3 + 0x30,&param_1);
    if (cVar1 == '\0') {
      uVar2 = FUN_005764e0(iVar3);
      return (bool)uVar2;
    }
    break;
  case 2:
    cVar1 = FUN_0044b2b0(param_3 + 0x30,&param_1);
    if (cVar1 == '\0') {
      uVar2 = FUN_00575ed0(iVar3);
      return (bool)uVar2;
    }
    uVar2 = FUN_00575f20(iVar3,0xf);
    return (bool)uVar2;
  default:
    goto switchD_00575a0e_caseD_4;
  case 5:
    iVar3 = FUN_005763e0(param_3);
    return iVar3 != 0;
  case 6:
    uVar2 = FUN_00575f20(param_3,0xb);
    return (bool)uVar2;
  case 7:
    cVar1 = FUN_0044b2b0(param_3 + 0x30,&param_1);
    if (cVar1 == '\0') {
      uVar2 = FUN_00576330(iVar3);
      return (bool)uVar2;
    }
    return true;
  case 9:
    uVar2 = FUN_00575e00(param_3);
    return (bool)uVar2;
  case 10:
    uVar2 = FUN_00576670(param_3);
    return (bool)uVar2;
  }
  uVar2 = FUN_00576740(iVar3);
  return (bool)uVar2;
}

