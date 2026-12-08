// rea decompile_all
// name: FUN_0055c8f0
// address: 0x55c8f0
// body: available
// range: 0x55c8f0-0x55cba0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0055c8f0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 0:
    switch(param_2) {
    case 0:
    case 1:
switchD_0055ca8f_caseD_0:
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(undefined4 *)(param_1 + 0x20) = 1;
      return 1;
    default:
switchD_0055cafe_caseD_1:
      FUN_0055c510(param_1,1,"Invalid input");
      return 0;
    case 3:
switchD_0055c91a_caseD_3:
      *(undefined4 *)(param_1 + 0xc) = 2;
      return 1;
    case 4:
switchD_0055ca8f_caseD_4:
      *(undefined4 *)(param_1 + 0xc) = 4;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x14) + 1;
      *(undefined4 *)(param_1 + 0x20) = 0;
      return 1;
    case 6:
      if (*(int *)(param_1 + 0x28) != 1) {
        FUN_0055c510(param_1,0xc,"Only one set of balanced brackets are allowed");
        return 0;
      }
      break;
    case 7:
      goto switchD_0055ca8f_caseD_7;
    case 8:
      break;
    }
    break;
  case 1:
    switch(param_2) {
    case 0:
    case 1:
      goto switchD_0055cafe_caseD_0;
    case 2:
      uVar1 = *(uint *)(param_1 + 0x38);
      if ((uVar1 & 4) == 0) {
        iVar2 = *(int *)(param_1 + 0x18);
        *(int *)(param_1 + 0x30) = iVar2;
        *(uint *)(param_1 + 0x38) = uVar1 | 4;
        if (6 < iVar2) {
          FUN_0055c510(param_1,10,"IPv4 embedding requires 32 bits of address space");
          return 0;
        }
        if (((uVar1 & 1) == 0) && (iVar2 == 0)) {
          *(uint *)(param_1 + 0x38) = uVar1 | 0xc;
        }
        *(int *)(param_1 + 0x18) = iVar2 + 2;
      }
      cVar3 = FUN_0055ccb0(param_1);
LAB_0055cb82:
      if (cVar3 != '\0') {
switchD_0055ca8f_caseD_8:
        *(undefined4 *)(param_1 + 0xc) = 0;
        return 1;
      }
      break;
    case 3:
      if ((*(uint *)(param_1 + 0x38) & 8) == 0) {
        if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
          FUN_0055c510(param_1,0xb,"IPv4 embedding only allowed in last 32 address bits");
          return 0;
        }
        cVar3 = FUN_0055ccb0(param_1);
        if (cVar3 != '\0') goto switchD_0055c91a_caseD_3;
      }
      else {
        cVar3 = FUN_0055ccb0(param_1);
        if (cVar3 != '\0') goto LAB_0055c9ad;
      }
      break;
    case 4:
      cVar3 = FUN_0055ccb0(param_1);
      if (cVar3 != '\0') goto switchD_0055ca8f_caseD_4;
      break;
    case 5:
      cVar3 = FUN_0055ccb0(param_1);
LAB_0055cb1e:
      if (cVar3 != '\0') {
switchD_0055ca8f_caseD_5:
        *(undefined4 *)(param_1 + 0xc) = 5;
        return 1;
      }
      break;
    default:
      goto switchD_0055cafe_caseD_1;
    case 7:
      cVar3 = FUN_0055ccb0(param_1);
LAB_0055c972:
      if (cVar3 != '\0') {
switchD_0055ca8f_caseD_7:
        *(undefined4 *)(param_1 + 0xc) = 7;
        return 1;
      }
      break;
    case 8:
      cVar3 = FUN_0055ccb0(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      goto switchD_0055ca8f_caseD_8;
    }
    return 0;
  case 2:
    switch(param_2) {
    case 0:
    case 1:
      goto switchD_0055ca8f_caseD_0;
    default:
      goto switchD_0055cafe_caseD_1;
    case 3:
      if ((*(uint *)(param_1 + 0x38) & 1) == 0) {
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x18);
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 1;
        return 1;
      }
      FUN_0055c510(param_1,0xd,"Only one abbreviation of zeros is allowed");
      return 0;
    case 4:
      goto switchD_0055ca8f_caseD_4;
    case 5:
      goto switchD_0055ca8f_caseD_5;
    case 6:
      FUN_0055c510(param_1,0xc,"Invalid open bracket after address separator");
      return 0;
    case 7:
      goto switchD_0055ca8f_caseD_7;
    case 8:
      goto switchD_0055ca8f_caseD_8;
    }
  case 4:
    switch(param_2) {
    case 0:
      goto switchD_0055cafe_caseD_0;
    default:
      goto switchD_0055cafe_caseD_1;
    case 5:
      cVar3 = FUN_0055cc60(param_1);
      goto LAB_0055cb1e;
    case 7:
      cVar3 = FUN_0055cc60(param_1);
      goto LAB_0055c972;
    case 8:
      cVar3 = FUN_0055cc60(param_1);
      goto LAB_0055cb82;
    }
  case 5:
    if (param_2 == 7) goto switchD_0055ca8f_caseD_7;
    if (param_2 == 8) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 1;
    }
    break;
  case 6:
    if (param_2 != 0) {
      if (param_2 != 8) goto switchD_0055cafe_caseD_1;
      cVar3 = FUN_0055cce0(param_1);
      goto LAB_0055cb82;
    }
switchD_0055cafe_caseD_0:
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    break;
  case 7:
    if (param_2 == 3) {
LAB_0055c9ad:
      *(undefined4 *)(param_1 + 0xc) = 6;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x14) + 1;
      *(undefined4 *)(param_1 + 0x20) = 0;
      return 1;
    }
    if (param_2 != 8) {
      FUN_0055c510(param_1,1,"Invalid input");
      return 0;
    }
  }
  return 1;
}

