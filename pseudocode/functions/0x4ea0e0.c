// rea decompile_all
// name: FUN_004ea0e0
// address: 0x4ea0e0
// body: available
// range: 0x4ea0e0-0x4ea2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_004ea0e0(int param_1,void *param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 uVar5;
  int iVar6;
  void *pvVar7;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined1 local_54 [16];
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005af44d;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = uVar2;
  if (param_1 != 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      piVar3 = (int *)FUN_004da580(&local_5c);
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      local_58 = *piVar3;
      local_24 = &local_58;
      FUN_0043ae20(&DAT_01112030,&DAT_005e80a0,0,2,&local_34);
    }
    puVar4 = (undefined4 *)FUN_004da950(&local_6c,uVar2);
    cVar1 = FUN_0058dbf0(&local_64,*puVar4,puVar4[1]);
    if (cVar1 != '\0') {
      iVar6 = param_1;
      pvVar7 = param_2;
      if (param_2 != (void *)0x0) {
        piVar3 = (int *)FUN_00433eb0(param_2,param_1,param_2);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
        piVar3 = (int *)FUN_00433eb0((int)pvVar7 + 4);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      FUN_004e1500(iVar6,pvVar7);
      uVar5 = 1;
      goto LAB_004ea284;
    }
    FUN_004e9de0(&param_1);
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_5c = QListData::size((QListData *)(in_ECX + 0x10));
      local_6c = local_64;
      local_68 = local_60;
      piVar3 = (int *)FUN_004da580(local_70);
      local_40 = 0;
      local_3c = 4;
      local_38 = 0;
      local_58 = *piVar3;
      local_44 = &local_58;
      local_34 = &local_6c;
      local_24 = &local_5c;
      local_30 = 0;
      local_2c = 8;
      local_28 = 0;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e80b0,0,4,local_54);
    }
    QTimer::start((QTimer *)(in_ECX + 0x14),local_64,local_60);
  }
  uVar5 = 0;
LAB_004ea284:
  pvVar7 = param_2;
  local_8 = 1;
  if (param_2 != (void *)0x0) {
    piVar3 = (int *)FUN_00433eb0((int)param_2 + 4);
    LOCK();
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 == 1) {
      (**(code **)((int)pvVar7 + 8))(pvVar7);
    }
    piVar3 = (int *)FUN_00433eb0(pvVar7);
    LOCK();
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 == 1) {
      free(pvVar7);
    }
  }
  ExceptionList = local_10;
  return uVar5;
}

