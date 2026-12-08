// rea decompile_all
// name: FUN_0051b5b0
// address: 0x51b5b0
// body: available
// range: 0x51b5b0-0x51bda5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0051b894) */
/* WARNING: Removing unreachable block (ram,0x0051b89f) */
/* WARNING: Removing unreachable block (ram,0x0051bb99) */
/* WARNING: Removing unreachable block (ram,0x0051bba4) */

void FUN_0051b5b0(QWidget *param_1,int param_2,int param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined *local_1c;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      local_1c = (undefined *)0x51b5ee;
      FUN_0051be60();
      return;
    case 1:
      QString::QString((QString *)&local_1c,(QString *)param_4[1]);
      FUN_0051c070();
      return;
    case 2:
      QString::QString((QString *)&local_1c,(QString *)param_4[1]);
      FUN_0051c0f0();
      return;
    case 3:
      local_1c = *(undefined **)param_4[2];
      FUN_0051bf50(*(undefined4 *)param_4[1]);
      return;
    case 4:
      QString::QString((QString *)&local_1c,(QString *)param_4[1]);
      FUN_0051bed0();
      return;
    case 5:
      QString::QString((QString *)&local_1c,(QString *)param_4[1]);
      FUN_0051bfa0();
      return;
    case 6:
      local_1c = (undefined *)((undefined4 *)param_4[2])[1];
      puVar5 = (undefined4 *)param_4[1];
      FUN_0051c020(*puVar5,puVar5[1],puVar5[2],puVar5[3],*(undefined4 *)param_4[2]);
      return;
    case 7:
      local_1c = (undefined *)(uint)*(byte *)param_4[1];
      FUN_0051be80();
      return;
    case 8:
      local_1c = (undefined *)0x51b70f;
      FUN_004cdc80();
      return;
    case 9:
      local_1c = (undefined *)0x51b727;
      thunk_FUN_004cc6a0();
      return;
    case 10:
      local_1c = (undefined *)0x51b73f;
      FUN_004cdfd0();
      return;
    case 0xb:
      local_1c = (undefined *)0x51b757;
      FUN_004cc6a0();
      return;
    case 0xc:
      local_1c = (undefined *)0x51b76f;
      FUN_004cd7e0();
      return;
    case 0xd:
      local_1c = (undefined *)0x51b787;
      FUN_004cd1d0();
      return;
    case 0xe:
      local_1c = (undefined *)(uint)*(byte *)param_4[1];
      FUN_004cc660();
      return;
    case 0xf:
      puVar5 = (undefined4 *)param_4[1];
      local_1c = (undefined *)puVar5[3];
      FUN_004cc6b0(*puVar5,puVar5[1],puVar5[2]);
      return;
    case 0x10:
      puVar5 = (undefined4 *)param_4[1];
      local_1c = (undefined *)puVar5[3];
      FUN_004cca70(*puVar5,puVar5[1],puVar5[2]);
      return;
    case 0x11:
      local_1c = (undefined *)((undefined4 *)param_4[2])[1];
      puVar5 = (undefined4 *)param_4[1];
      FUN_004cc8e0(*puVar5,puVar5[1],puVar5[2],puVar5[3],*(undefined4 *)param_4[2]);
      return;
    case 0x12:
      local_1c = *(undefined **)param_4[1];
      FUN_004cd850();
      return;
    case 0x13:
      local_1c = (undefined *)0x51b85f;
      FUN_004ccf20();
      return;
    case 0x14:
      local_1c = (undefined *)0x0;
      LOCK();
      iVar4 = *(int *)param_4[1];
      if (iVar4 == 0) {
        *(int *)param_4[1] = 0;
      }
      else {
        local_1c = (undefined *)iVar4;
      }
      UNLOCK();
      if (local_1c != (undefined *)0x0) {
        LOCK();
        *(int *)((int)local_1c + 4) = *(int *)((int)local_1c + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      FUN_004cd6d0();
      return;
    case 0x15:
      local_1c = *(undefined **)param_4[2];
      FUN_004dd780(param_4[1]);
      uVar6 = FUN_004cd3e0();
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar6;
        return;
      }
      break;
    case 0x16:
      local_1c = *(undefined **)param_4[1];
      FUN_004ccd70();
      return;
    case 0x17:
      local_1c = *(undefined **)param_4[1];
      FUN_004cce50();
      return;
    case 0x18:
      uVar6 = *(undefined4 *)param_4[2];
      local_1c = (undefined *)((undefined4 *)param_4[2])[1];
      if (local_1c != (undefined *)0x0) {
        piVar3 = (int *)FUN_00433eb0(local_1c,uVar6);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
        piVar3 = (int *)FUN_00433eb0((int)local_1c + 4);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      FUN_004ce380(*(undefined4 *)param_4[1],uVar6);
      return;
    case 0x19:
      local_1c = (undefined *)0x51b993;
      FUN_004cdb00();
      return;
    case 0x1a:
      local_1c = (undefined *)0x51b9ab;
      FUN_004cdb90();
      return;
    case 0x1b:
      local_1c = (undefined *)0x51b9c3;
      FUN_004cdc60();
      return;
    case 0x1c:
      local_1c = (undefined *)0x51b9db;
      FUN_004ce210();
      return;
    case 0x1d:
      local_1c = (undefined *)0x51b9f3;
      FUN_004cdb10();
      return;
    case 0x1e:
      local_1c = (undefined *)0x51ba0b;
      FUN_004cdc40();
      return;
    case 0x1f:
      local_1c = (undefined *)0x51ba23;
      FUN_004cdb40();
      return;
    case 0x20:
      local_1c = (undefined *)0x51ba3b;
      FUN_004cdb70();
      return;
    case 0x21:
      local_1c = (undefined *)0x51ba53;
      FUN_004ce190();
      return;
    case 0x22:
      local_1c = (undefined *)0x51ba6b;
      FUN_004cdeb0();
      return;
    case 0x23:
      local_1c = (undefined *)0x51ba83;
      FUN_004cdb60();
      return;
    case 0x24:
      local_1c = (undefined *)(uint)*(byte *)param_4[1];
      FUN_004cc5a0();
      return;
    case 0x25:
      local_1c = (undefined *)0x51baba;
      QWidget::hide(param_1);
      return;
    case 0x26:
      local_1c = (undefined *)0x51bad2;
      FUN_004ce370();
      return;
    case 0x27:
      local_1c = (undefined *)param_4[1];
      FUN_004ce460();
      return;
    case 0x28:
      local_1c = (undefined *)param_4[1];
      FUN_004cd150();
      return;
    case 0x29:
      local_1c = (undefined *)param_4[1];
      FUN_004ce420();
      return;
    case 0x2a:
      local_1c = (undefined *)0x51bb3b;
      thunk_FUN_004c9910();
      return;
    case 0x2b:
      local_1c = (undefined *)0x51bb53;
      FUN_004c9bf0();
      return;
    case 0x2c:
      local_1c = *(undefined **)param_4[2];
      iVar2 = 0;
      LOCK();
      iVar4 = *(int *)param_4[1];
      if (iVar4 == 0) {
        *(int *)param_4[1] = 0;
      }
      else {
        iVar2 = iVar4;
      }
      UNLOCK();
      if ((iVar2 == 0) || (iVar2 == 8)) {
        iVar2 = 0;
      }
      else {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      FUN_004cd1e0(iVar2);
      return;
    }
  }
  else {
    if (param_2 == 0xc) {
      if ((param_3 != 0x15) || (*(int *)param_4[1] != 0)) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      local_1c = &DAT_0112de7c;
      piVar3 = (int *)FUN_00433ea0();
      iVar4 = *piVar3;
      if (iVar4 == 0) {
        local_1c = (undefined *)0x1;
        iVar4 = FUN_0048fe40("SRequestInfo",0xffffffff);
        local_c = iVar4;
        puVar5 = (undefined4 *)FUN_0043aea0(&DAT_0112de7c);
        uVar6 = FUN_0043aeb0(&local_c);
        *puVar5 = uVar6;
      }
      *(int *)*param_4 = iVar4;
      return;
    }
    if (param_2 == 10) {
      piVar3 = (int *)param_4[1];
      puVar5 = (undefined4 *)*param_4;
      pcVar1 = (code *)*piVar3;
      if ((pcVar1 == FUN_0051be60) && (piVar3[1] == 0)) {
        *puVar5 = 0;
        return;
      }
      if ((pcVar1 == FUN_0051c070) && (piVar3[1] == 0)) {
        *puVar5 = 1;
        return;
      }
      if ((pcVar1 == FUN_0051c0f0) && (piVar3[1] == 0)) {
        *puVar5 = 2;
        return;
      }
      if ((pcVar1 == FUN_0051bf50) && (piVar3[1] == 0)) {
        *puVar5 = 3;
        return;
      }
      if ((pcVar1 == FUN_0051bed0) && (piVar3[1] == 0)) {
        *puVar5 = 4;
        return;
      }
      if ((pcVar1 == FUN_0051bfa0) && (piVar3[1] == 0)) {
        *puVar5 = 5;
        return;
      }
      if ((pcVar1 == FUN_0051c020) && (piVar3[1] == 0)) {
        *puVar5 = 6;
        return;
      }
      if ((pcVar1 == FUN_0051be80) && (piVar3[1] == 0)) {
        *puVar5 = 7;
      }
    }
  }
  return;
}

