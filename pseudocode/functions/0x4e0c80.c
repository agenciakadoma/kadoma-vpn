// rea decompile_all
// name: FUN_004e0c80
// address: 0x4e0c80
// body: available
// range: 0x4e0c80-0x4e0f86 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004e0c80(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_8;
  
  iVar2 = param_1;
  if (param_1 == 0) {
    return 0;
  }
  local_8 = 0;
  param_1 = 0;
  iVar1 = FUN_004dcdd0(&DAT_01000301,&local_8);
  uVar3 = 0;
  if (iVar1 == 0) {
LAB_004e0f56:
    if (((byte)DAT_0112dc40 & 1) != 0) {
      uVar4 = FUN_005329a0();
      FUN_004e93d0(&DAT_01112030,&DAT_005e7b78,uVar3,0,uVar4);
    }
    return 0;
  }
  iVar1 = FUN_004d6610(&DAT_010003d6,&param_1);
  uVar3 = param_1;
  if (iVar1 == 0) {
    goto LAB_004e0f56;
  }
  switch(local_8) {
  case 0x16:
    if (((byte)DAT_0112dc40 & 1) != 0) {
      FUN_004b19c0(&DAT_01112030,&DAT_005e7b88,param_1);
    }
    FUN_0051dff0();
    return 1;
  default:
    if (*(char *)(in_ECX + 0x120) == '\0') {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        FUN_004e9360(&DAT_01112030,&DAT_005e7c88,param_1,local_8);
      }
      return 1;
    }
    iVar1 = 0;
    switch(local_8) {
    case 4:
      iVar1 = FUN_004e7820(iVar2,param_1);
      break;
    case 5:
      iVar1 = FUN_004e7ee0(iVar2,param_1);
      break;
    case 6:
      iVar1 = FUN_004e6340(iVar2,param_1);
      break;
    case 7:
      iVar1 = FUN_004e6660(iVar2,param_1);
      break;
    case 8:
      iVar1 = FUN_004e6b60(iVar2,param_1);
      break;
    case 9:
      iVar1 = FUN_004e6f60(iVar2,param_1);
      break;
    default:
      goto switchD_004e0e12_caseD_a;
    case 0x13:
      iVar1 = FUN_004e6a70(iVar2,param_1);
      break;
    case 0x14:
      iVar1 = FUN_004e6d00(iVar2,param_1);
      break;
    case 0x15:
      iVar1 = FUN_004e7570(iVar2,param_1);
      break;
    case 0x17:
      iVar1 = FUN_004e6840(iVar2,param_1);
      break;
    case 0x19:
      iVar1 = FUN_004e7050(iVar2,param_1);
      break;
    case 0x1a:
      iVar1 = FUN_004e7140(iVar2,param_1);
      break;
    case 0x1b:
      iVar1 = FUN_004e6de0(iVar2,param_1);
      break;
    case 0x1c:
      iVar1 = FUN_004e73e0(iVar2,param_1);
      break;
    case 0x1d:
      iVar1 = FUN_004e6240(iVar2,param_1);
      break;
    case 0x1e:
      iVar1 = FUN_004e6010(iVar2,param_1);
      break;
    case 0x23:
      iVar1 = FUN_004e7640(iVar2,param_1);
      break;
    case 0x24:
      iVar1 = FUN_004e7210(iVar2,param_1);
      break;
    case 0x25:
      iVar1 = FUN_004e7790(iVar2,param_1);
      break;
    case 0x27:
      iVar1 = FUN_004e84b0(iVar2,param_1);
      break;
    case 0x28:
      iVar1 = FUN_004e5f80(iVar2,param_1);
    }
    if (iVar1 == 0) {
switchD_004e0e12_caseD_a:
      if (((byte)DAT_0112dc40 & 1) != 0) {
        uVar3 = FUN_005329a0();
        FUN_004e93d0(&DAT_01112030,&DAT_005e7b78,param_1,local_8,uVar3);
      }
    }
    return iVar1;
  case 0x18:
    iVar2 = FUN_004e8540(iVar2,param_1);
    break;
  case 0x1f:
    iVar2 = FUN_004e7a10(iVar2,param_1);
    break;
  case 0x20:
    if (((byte)DAT_0112dc40 & 1) != 0) {
      FUN_004b19c0(&DAT_01112030,&DAT_005e7e38,param_1);
    }
    FUN_0051f880();
    return 1;
  case 0x21:
    iVar2 = FUN_004e7c50(iVar2,param_1);
    break;
  case 0x22:
    iVar2 = FUN_004e6110(iVar2,param_1);
  }
  if ((iVar2 == 0) && (((byte)DAT_0112dc40 & 1) != 0)) {
    uVar4 = FUN_005329a0();
    FUN_004e93d0(&DAT_01112030,&DAT_005e7b78,uVar3,local_8,uVar4);
  }
  return iVar2;
}

