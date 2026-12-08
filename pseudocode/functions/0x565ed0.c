// rea decompile_all
// name: FUN_00565ed0
// address: 0x565ed0
// body: available
// range: 0x565ed0-0x566054 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00565ed0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  iVar5 = 0;
  LOCK();
  iVar8 = in_ECX[0x11];
  if (iVar8 == 0) {
    in_ECX[0x11] = 0;
  }
  else {
    iVar5 = iVar8;
  }
  UNLOCK();
  if (iVar5 == 0) {
    return 0;
  }
  uVar7 = param_1[1];
  *in_ECX = *param_1;
  in_ECX[1] = uVar7;
  in_ECX[2] = param_1[2];
  uVar7 = param_1[4];
  uVar2 = param_1[5];
  uVar3 = param_1[6];
  in_ECX[3] = param_1[3];
  in_ECX[4] = uVar7;
  in_ECX[5] = uVar2;
  in_ECX[6] = uVar3;
  puVar6 = (undefined4 *)FUN_00451820(param_1 + 7);
  local_c = *puVar6;
  uVar7 = FUN_004dd2a0(&local_c);
  puVar6 = (undefined4 *)FUN_004dd280(in_ECX + 7);
  LOCK();
  *puVar6 = uVar7;
  UNLOCK();
  puVar6 = (undefined4 *)FUN_004669f0(param_1 + 8);
  local_c = *puVar6;
  uVar7 = FUN_004dd290(&local_c);
  puVar6 = (undefined4 *)FUN_004dd270(in_ECX + 8);
  LOCK();
  *puVar6 = uVar7;
  UNLOCK();
  in_ECX[9] = param_1[9];
  cVar4 = FUN_0052df00(param_1 + 10);
  if (cVar4 == '\0') {
    return 0;
  }
  piVar1 = param_1 + 0x11;
  *(undefined1 *)(in_ECX + 0xc) = *(undefined1 *)(param_1 + 0xc);
  uVar7 = param_1[0xf];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = uVar7;
  in_ECX[0x10] = param_1[0x10];
  iVar8 = 0;
  LOCK();
  if (*piVar1 == 0) {
    *piVar1 = 0;
  }
  else {
    iVar8 = *piVar1;
  }
  UNLOCK();
  if (iVar8 != 0) {
    iVar8 = 0;
    LOCK();
    if (*piVar1 == 0) {
      *piVar1 = 0;
    }
    else {
      iVar8 = *piVar1;
    }
    UNLOCK();
    iVar5 = FUN_0052efb0();
    if ((iVar5 == 0) && (*(short *)(iVar8 + 0x18) != 0)) {
      iVar8 = 0;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar8 = *piVar1;
      }
      UNLOCK();
      LOCK();
      if (in_ECX[0x11] == 0) {
        in_ECX[0x11] = 0;
      }
      UNLOCK();
      if (iVar8 == 0) {
        return 0;
      }
      cVar4 = FUN_00565a20(iVar8);
      if (cVar4 == '\0') {
        return 0;
      }
      goto LAB_0056602a;
    }
  }
  iVar5 = 0;
  LOCK();
  iVar8 = in_ECX[0x11];
  if (iVar8 == 0) {
    in_ECX[0x11] = 0;
  }
  else {
    iVar5 = iVar8;
  }
  UNLOCK();
  FUN_0052eaf0();
  *(undefined2 *)(iVar5 + 0x18) = 0;
  *(undefined1 *)(iVar5 + 0x1a) = 0;
  FUN_0055a270();
LAB_0056602a:
  cVar4 = FUN_0052df00(param_1 + 0x12);
  if (cVar4 == '\0') {
    return 0;
  }
  *(undefined1 *)(in_ECX + 0x14) = *(undefined1 *)(param_1 + 0x14);
  return 1;
}

