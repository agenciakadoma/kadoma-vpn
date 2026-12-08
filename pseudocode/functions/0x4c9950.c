// rea decompile_all
// name: FUN_004c9950
// address: 0x4c9950
// body: available
// range: 0x4c9950-0x4c9abc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004c99b3) */
/* WARNING: Removing unreachable block (ram,0x004c99bd) */

void FUN_004c9950(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  DWORD dwErrCode;
  int *piVar7;
  QWidget *this;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  uVar6 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)((int)param_2 + 4);
  param_2 = (undefined4 *)0x0;
  LOCK();
  puVar2 = *(undefined4 **)*puVar1;
  if (puVar2 == (undefined4 *)0x0) {
    *(int *)*puVar1 = 0;
  }
  else {
    param_2 = puVar2;
  }
  UNLOCK();
  if ((param_2 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x8)) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  puStack_c = &LAB_005ab88d;
  local_8 = 0;
  LOCK();
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (param_2 != (undefined4 *)0x0) {
    LOCK();
    if (param_2 == (undefined4 *)0x0) {
      param_2 = (undefined4 *)0x0;
    }
    UNLOCK();
    cVar5 = FUN_0056eeb0(uVar6);
    if (cVar5 != '\0') {
      iVar3 = *param_1;
      iVar4 = *(int *)(iVar3 + 0x40c);
      if (((iVar4 != 0) && (piVar7 = (int *)FUN_00433ea0(iVar4 + 4), *piVar7 != 0)) &&
         (*(int *)(iVar3 + 0x410) != 0)) {
        iVar3 = *param_1;
        iVar4 = *(int *)(iVar3 + 0x40c);
        if ((iVar4 == 0) || (piVar7 = (int *)FUN_00433ea0(iVar4 + 4), *piVar7 == 0)) {
          this = (QWidget *)0x0;
        }
        else {
          this = *(QWidget **)(iVar3 + 0x410);
        }
        QWidget::close(this);
      }
      FUN_0043bcd0();
      ExceptionList = local_10;
      return;
    }
  }
  LOCK();
  UNLOCK();
  if (param_2 != (undefined4 *)0x0) {
    LOCK();
    piVar7 = param_2 + 1;
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*param_2)(1);
      SetLastError(dwErrCode);
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

