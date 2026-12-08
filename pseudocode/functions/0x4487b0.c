// rea decompile_all
// name: FUN_004487b0
// address: 0x4487b0
// body: available
// range: 0x4487b0-0x448950 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_004487b0(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD dwErrCode;
  QStandardItemModel *in_ECX;
  int *piVar4;
  undefined1 uVar5;
  undefined4 uStack_5c;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059a7bf;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  LOCK();
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    UNLOCK();
    piVar4 = param_1 + 2;
    if (param_1 == (undefined4 *)0x0) {
      piVar4 = (int *)&DAT_00000010;
    }
    cVar1 = (**(code **)(*piVar4 + 8))();
    if (cVar1 != '\0') {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        LOCK();
        if (param_1 == (undefined4 *)0x0) {
          param_1 = (undefined4 *)0x0;
        }
        UNLOCK();
        uStack_5c = 0x448848;
        puVar2 = (undefined4 *)FUN_00568c80();
        local_20 = 0;
        local_1c = 8;
        local_18 = 0;
        local_3c = *puVar2;
        local_38 = puVar2[1];
        local_24 = &local_3c;
        uStack_5c = 2;
        FUN_0043ae20(&DAT_01112030,&DAT_005d9930,0);
      }
      LOCK();
      if (param_1 == (undefined4 *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      UNLOCK();
      FUN_00568c80(&uStack_5c);
      iVar3 = FUN_00448550();
      if (iVar3 == 0) {
        uStack_5c = 0x20;
        local_38 = FUN_00595419();
        iVar3 = 0;
        local_8._0_1_ = 1;
        if (local_38 != 0) {
          LOCK();
          if (param_1 == (undefined4 *)0x0) {
            param_1 = (undefined4 *)0x0;
          }
          UNLOCK();
          uStack_5c = 0x4488ea;
          iVar3 = FUN_0043b150();
        }
        local_8 = (uint)local_8._1_3_ << 8;
        if (iVar3 != 0) {
          uStack_5c = 0x4488fe;
          QStandardItemModel::appendRow(in_ECX,(QStandardItem *)(iVar3 + 8));
          uVar5 = 1;
          goto LAB_00448904;
        }
      }
    }
  }
  uVar5 = 0;
LAB_00448904:
  LOCK();
  UNLOCK();
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    piVar4 = param_1 + 1;
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      dwErrCode = GetLastError();
      uStack_5c = 0x44892a;
      (**(code **)*param_1)();
      uStack_5c = 0x448931;
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return uVar5;
}

