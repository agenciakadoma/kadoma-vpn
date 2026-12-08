// rea decompile_all
// name: FUN_00518020
// address: 0x518020
// body: available
// range: 0x518020-0x5183c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00518093) */
/* WARNING: Removing unreachable block (ram,0x0051809e) */

void FUN_00518020(QWidget *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00518590();
      return;
    case 1:
      iVar1 = 0;
      LOCK();
      iVar3 = *(int *)param_4[1];
      if (iVar3 == 0) {
        *(int *)param_4[1] = 0;
      }
      else {
        iVar1 = iVar3;
      }
      UNLOCK();
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      FUN_005184f0(iVar1);
      return;
    case 2:
      FUN_004dd780(param_4[1]);
      FUN_00496230();
      return;
    case 3:
      FUN_00496340(*(undefined4 *)param_4[1]);
      return;
    case 4:
      FUN_00496340(0);
      return;
    case 5:
      FUN_00496360();
      return;
    case 6:
      FUN_00495f30();
      return;
    case 7:
      FUN_004962c0();
      return;
    case 8:
      FUN_00496300();
      return;
    case 9:
      FUN_004962d0();
      return;
    case 10:
      FUN_00496470();
      return;
    case 0xb:
      FUN_00495ef0();
      return;
    case 0xc:
      FUN_00496270(*(undefined1 *)param_4[1]);
      return;
    case 0xd:
      FUN_004961f0(*(undefined1 *)param_4[1]);
      return;
    case 0xe:
      FUN_004962a0(*(undefined1 *)param_4[1]);
      return;
    case 0xf:
      QWidget::close(param_1);
      return;
    case 0x10:
      FUN_00495dc0();
      return;
    case 0x11:
      FUN_00495ed0(*(undefined1 *)param_4[1]);
      return;
    case 0x12:
      FUN_00496250(*(undefined1 *)param_4[1]);
      return;
    case 0x13:
      FUN_00496210(*(undefined1 *)param_4[1]);
      return;
    case 0x14:
      FUN_00495da0(*(undefined1 *)param_4[1]);
      return;
    }
  }
  else {
    if (param_2 == 0xc) {
      if ((param_3 != 2) || (*(int *)param_4[1] != 0)) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      piVar2 = (int *)FUN_00433ea0(&DAT_0112de7c);
      iVar3 = *piVar2;
      if (iVar3 == 0) {
        iVar3 = FUN_0048fe40("SRequestInfo",0xffffffff,1);
        local_c = iVar3;
        puVar4 = (undefined4 *)FUN_0043aea0(&DAT_0112de7c);
        uVar5 = FUN_0043aeb0(&local_c);
        *puVar4 = uVar5;
      }
      *(int *)*param_4 = iVar3;
      return;
    }
    if (param_2 == 10) {
      piVar2 = (int *)param_4[1];
      if (((code *)*piVar2 == FUN_00518590) && (piVar2[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if (((code *)*piVar2 == FUN_005184f0) && (piVar2[1] == 0)) {
        *(undefined4 *)*param_4 = 1;
      }
    }
  }
  return;
}

