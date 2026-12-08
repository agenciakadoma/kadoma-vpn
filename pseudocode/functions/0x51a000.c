// rea decompile_all
// name: FUN_0051a000
// address: 0x51a000
// body: available
// range: 0x51a000-0x51ab22 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0051a4b2) */
/* WARNING: Removing unreachable block (ram,0x0051a4bd) */
/* WARNING: Removing unreachable block (ram,0x0051a1bf) */
/* WARNING: Removing unreachable block (ram,0x0051a1ca) */
/* WARNING: Removing unreachable block (ram,0x0051a521) */
/* WARNING: Removing unreachable block (ram,0x0051a52c) */

void FUN_0051a000(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  int iVar8;
  undefined4 in_stack_ffffffb8;
  undefined4 uVar9;
  undefined4 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  undefined4 uVar10;
  undefined4 in_stack_ffffffc8;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b50fe;
  uStack_2c = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = param_4;
  local_14 = uStack_2c;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      local_30 = (undefined *)0x51a05b;
      FUN_0051b180();
      break;
    case 1:
      local_30 = *(undefined **)param_4[2];
      FUN_004b93a0(param_4[1]);
      FUN_0051afe0();
      break;
    case 2:
      puVar4 = (undefined4 *)param_4[1];
      local_30 = (undefined *)puVar4[3];
      FUN_0051b090(*puVar4,puVar4[1]);
      break;
    case 3:
      FUN_004b93a0();
      FUN_0051b0e0();
      break;
    case 4:
      FUN_004671d0();
      FUN_0051b300();
      break;
    case 5:
      FUN_004b93a0();
      FUN_004671d0(param_4[1]);
      FUN_0051b220();
      break;
    case 6:
      local_30 = (undefined *)(uint)*(byte *)param_4[2];
      FUN_0051b3f0(*(undefined4 *)param_4[1]);
      break;
    case 7:
      local_30 = (undefined *)(uint)*(byte *)param_4[2];
      FUN_0051b440(*(undefined4 *)param_4[1]);
      break;
    case 8:
      local_30 = *(undefined **)(param_4[2] + 4);
      puVar4 = (undefined4 *)param_4[1];
      FUN_0051b3a0(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    case 9:
      local_30 = (undefined *)(uint)*(byte *)param_4[1];
      FUN_0051ae10();
      break;
    case 10:
      local_30 = *(undefined **)(param_4[1] + 4);
      FUN_0051ad20();
      break;
    case 0xb:
      local_30 = (undefined *)0x0;
      LOCK();
      iVar1 = *(int *)param_4[1];
      if (iVar1 == 0) {
        *(int *)param_4[1] = 0;
      }
      else {
        local_30 = (undefined *)iVar1;
      }
      UNLOCK();
      if ((local_30 == (undefined *)0x0) || (local_30 == (undefined *)0x8)) {
        local_30 = (undefined *)0x0;
      }
      else {
        LOCK();
        *(int *)((int)local_30 + 4) = *(int *)((int)local_30 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      local_8 = 0xffffffff;
      puStack_c = &LAB_005b50fe;
      FUN_0051ad70();
      break;
    case 0xc:
      local_30 = *(undefined **)(param_4[1] + 4);
      FUN_0051aef0();
      break;
    case 0xd:
      uVar6 = 0;
      bVar7 = ((undefined4 *)param_4[3])[2] != 0;
      if (bVar7) {
        uVar6 = *(undefined4 *)param_4[3];
      }
      local_30 = (undefined *)(uint)bVar7;
      FUN_0051af40(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                   ,((undefined4 *)param_4[2])[1],uVar6);
      break;
    case 0xe:
      local_30 = *(undefined **)param_4[3];
      FUN_0051af90(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                  );
      break;
    case 0xf:
      local_30 = *(undefined **)param_4[4];
      uVar6 = *(undefined4 *)param_4[3];
      uVar9 = ((undefined4 *)param_4[3])[1];
      FUN_0044b2f0(param_4[2]);
      FUN_0051ae60(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],uVar9,uVar6);
      break;
    case 0x10:
      FUN_005719a0(param_4[1]);
      FUN_0051b1a0();
      break;
    case 0x11:
      local_30 = *(undefined **)param_4[2];
      FUN_004dd780(param_4[1]);
      FUN_004bfc40(in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,
                   in_stack_ffffffc0,in_stack_ffffffc4,in_stack_ffffffc8);
      break;
    case 0x12:
      local_30 = (undefined *)(uint)*(byte *)param_4[1];
      FUN_004bdff0();
      break;
    case 0x13:
      FUN_0052dd80(param_4[1]);
      FUN_004be000();
      break;
    case 0x14:
      local_30 = *(undefined **)param_4[2];
      puVar4 = (undefined4 *)param_4[1];
      FUN_004be1d0(*puVar4,puVar4[1],puVar4[2]);
      break;
    case 0x15:
      QByteArray::QByteArray((QByteArray *)&local_30,(QByteArray *)param_4[1]);
      FUN_004be210();
      break;
    case 0x16:
      local_30 = *(undefined **)param_4[1];
      FUN_004bef40();
      break;
    case 0x17:
      QByteArray::QByteArray((QByteArray *)&local_30,(QByteArray *)param_4[1]);
      FUN_004befc0();
      break;
    case 0x18:
      local_18 = &local_30;
      QHostAddress::QHostAddress((QHostAddress *)&local_30,(QHostAddress *)param_4[2]);
      local_8 = 0;
      QHostAddress::QHostAddress
                ((QHostAddress *)((int)register0x00000010 + -0x34),(QHostAddress *)param_4[1]);
      local_8 = 0xffffffff;
      FUN_004bf080();
      break;
    case 0x19:
      QByteArray::QByteArray((QByteArray *)&local_30,(QByteArray *)param_4[1]);
      FUN_004bf140();
      break;
    case 0x1a:
      puVar4 = (undefined4 *)param_4[1];
      local_30 = (undefined *)puVar4[3];
      FUN_004bf160(*puVar4,puVar4[1]);
      break;
    case 0x1b:
      local_30 = *(undefined **)(param_4[2] + 4);
      puVar4 = (undefined4 *)param_4[1];
      FUN_004bf180(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    case 0x1c:
      QByteArray::QByteArray((QByteArray *)&local_30,(QByteArray *)param_4[1]);
      FUN_004bf1b0();
      break;
    case 0x1d:
      puVar4 = (undefined4 *)param_4[1];
      local_30 = (undefined *)puVar4[3];
      FUN_004bf200(*puVar4,puVar4[1]);
      break;
    case 0x1e:
      local_30 = (undefined *)(uint)*(byte *)param_4[2];
      puVar4 = (undefined4 *)param_4[1];
      FUN_004bf220(*puVar4,puVar4[1],puVar4[2]);
      break;
    case 0x1f:
      local_30 = (undefined *)0x0;
      LOCK();
      iVar1 = *(int *)param_4[1];
      if (iVar1 == 0) {
        *(int *)param_4[1] = 0;
      }
      else {
        local_30 = (undefined *)iVar1;
      }
      UNLOCK();
      if (local_30 != (undefined *)0x0) {
        LOCK();
        *(int *)((int)local_30 + 4) = *(int *)((int)local_30 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      local_8 = 0xffffffff;
      puStack_c = &LAB_005b50fe;
      FUN_004bf250();
      break;
    case 0x20:
      QByteArray::QByteArray((QByteArray *)&local_30,(QByteArray *)param_4[1]);
      FUN_004bf2b0();
      break;
    case 0x21:
      local_30 = (undefined *)0x0;
      LOCK();
      iVar1 = *(int *)param_4[1];
      if (iVar1 == 0) {
        *(int *)param_4[1] = 0;
      }
      else {
        local_30 = (undefined *)iVar1;
      }
      UNLOCK();
      if (local_30 != (undefined *)0x0) {
        LOCK();
        *(int *)((int)local_30 + 4) = *(int *)((int)local_30 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      local_8 = 0xffffffff;
      puStack_c = &LAB_005b50fe;
      FUN_004bf370();
      break;
    case 0x22:
      local_30 = *(undefined **)(param_4[2] + 4);
      puVar4 = (undefined4 *)param_4[1];
      FUN_004bf3d0(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    case 0x23:
      local_30 = *(undefined **)(param_4[2] + 4);
      puVar4 = (undefined4 *)param_4[1];
      FUN_004bf400(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    case 0x24:
      FUN_005654c0(param_4[2]);
      FUN_004bf430(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      break;
    case 0x25:
      local_30 = *(undefined **)param_4[3];
      FUN_005654c0(param_4[2]);
      FUN_004bf5e0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],in_stack_ffffff78);
      break;
    case 0x26:
      puVar5 = (undefined4 *)param_4[2];
      puVar4 = puVar5 + 1;
      LOCK();
      local_30 = (undefined *)*puVar4;
      *puVar4 = *puVar4;
      UNLOCK();
      LOCK();
      *puVar5 = *puVar5;
      UNLOCK();
      FUN_004bf520(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      break;
    case 0x27:
      local_30 = *(undefined **)(param_4[2] + 4);
      FUN_004bf6d0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      break;
    case 0x28:
      local_30 = *(undefined **)param_4[3];
      FUN_005654c0(param_4[2]);
      FUN_004bf770(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],in_stack_ffffff78);
      break;
    case 0x29:
      puVar5 = (undefined4 *)param_4[2];
      puVar4 = puVar5 + 1;
      LOCK();
      local_30 = (undefined *)*puVar4;
      *puVar4 = *puVar4;
      UNLOCK();
      LOCK();
      *puVar5 = *puVar5;
      UNLOCK();
      FUN_004bf860(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      break;
    case 0x2a:
      puVar5 = (undefined4 *)param_4[2];
      puVar4 = puVar5 + 1;
      LOCK();
      local_30 = (undefined *)*puVar4;
      *puVar4 = *puVar4;
      UNLOCK();
      LOCK();
      *puVar5 = *puVar5;
      UNLOCK();
      FUN_004bf920(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      break;
    case 0x2b:
      local_30 = *(undefined **)param_4[2];
      FUN_004bf9e0(*(undefined4 *)param_4[1]);
      break;
    case 0x2c:
      local_30 = *(undefined **)(param_4[2] + 4);
      puVar4 = (undefined4 *)param_4[1];
      FUN_004bfa80(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      break;
    case 0x2d:
      local_30 = *(undefined **)param_4[2];
      FUN_004bfab0(*(undefined4 *)param_4[1]);
      break;
    case 0x2e:
      local_30 = *(undefined **)(param_4[2] + 4);
      FUN_004bfb50(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      break;
    case 0x2f:
      local_30 = (undefined *)(uint)*(byte *)param_4[1];
      FUN_004bfbf0();
      break;
    case 0x30:
      local_30 = (undefined *)(uint)*(byte *)param_4[1];
      FUN_004bfc00();
      break;
    case 0x31:
      FUN_0052dd80(param_4[2]);
      FUN_004c0190(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      break;
    case 0x32:
      uVar10 = 0x51a80c;
      FUN_0052dd80(param_4[6]);
      uVar6 = *(undefined4 *)param_4[5];
      FUN_0052dd80(param_4[4]);
      iVar1 = param_4[3];
      iVar8 = iVar1;
      puVar4 = (undefined4 *)FUN_00451820(iVar1);
      uVar9 = *puVar4;
      puVar4 = (undefined4 *)FUN_004669f0(iVar1 + 4,iVar8,uVar9);
      FUN_004c01d0(*(undefined4 *)local_18[1],*(undefined4 *)local_18[2],uVar9,*puVar4,
                   in_stack_ffffffc0,uVar10,uVar6);
      break;
    case 0x33:
      local_30 = (undefined *)(uint)*(byte *)param_4[1];
      FUN_004c0250();
      break;
    case 0x34:
      local_30 = *(undefined **)param_4[1];
      FUN_004c0260();
      break;
    case 0x35:
      local_30 = *(undefined **)param_4[4];
      uVar6 = *(undefined4 *)param_4[3];
      uVar9 = ((undefined4 *)param_4[3])[1];
      FUN_0044b2f0(param_4[2]);
      FUN_004be030(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],uVar9,uVar6);
    }
  }
  else if (param_2 == 0xc) {
    if ((param_3 == 0x11) && (*(int *)param_4[1] == 0)) {
      local_30 = &DAT_0112de7c;
      piVar3 = (int *)FUN_00433ea0();
      puVar4 = (undefined4 *)*piVar3;
      if (puVar4 == (undefined4 *)0x0) {
        local_30 = (undefined *)0x1;
        puVar4 = (undefined4 *)FUN_0048fe40("SRequestInfo");
        local_18 = puVar4;
        puVar5 = (undefined4 *)FUN_0043aea0(&DAT_0112de7c);
        uVar6 = FUN_0043aeb0(&local_18);
        *puVar5 = uVar6;
      }
      *(undefined4 **)*param_4 = puVar4;
    }
    else {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    piVar3 = (int *)param_4[1];
    param_4 = (undefined4 *)*param_4;
    pcVar2 = (code *)*piVar3;
    if ((pcVar2 == FUN_0051b180) && (piVar3[1] == 0)) {
      *param_4 = 0;
    }
    else if ((pcVar2 == FUN_0051afe0) && (piVar3[1] == 0)) {
      *param_4 = 1;
    }
    else if ((pcVar2 == FUN_0051b090) && (piVar3[1] == 0)) {
      *param_4 = 2;
    }
    else if ((pcVar2 == FUN_0051b0e0) && (piVar3[1] == 0)) {
      *param_4 = 3;
    }
    else if ((pcVar2 == FUN_0051b300) && (piVar3[1] == 0)) {
      *param_4 = 4;
    }
    else if ((pcVar2 == FUN_0051b220) && (piVar3[1] == 0)) {
      *param_4 = 5;
    }
    else if ((pcVar2 == FUN_0051b3f0) && (piVar3[1] == 0)) {
      *param_4 = 6;
    }
    else if ((pcVar2 == FUN_0051b440) && (piVar3[1] == 0)) {
      *param_4 = 7;
    }
    else if ((pcVar2 == FUN_0051b3a0) && (piVar3[1] == 0)) {
      *param_4 = 8;
    }
    else if ((pcVar2 == FUN_0051ae10) && (piVar3[1] == 0)) {
      *param_4 = 9;
    }
    else if ((pcVar2 == FUN_0051ad20) && (piVar3[1] == 0)) {
      *param_4 = 10;
    }
    else if ((pcVar2 == FUN_0051ad70) && (piVar3[1] == 0)) {
      *param_4 = 0xb;
    }
    else if ((pcVar2 == FUN_0051aef0) && (piVar3[1] == 0)) {
      *param_4 = 0xc;
    }
    else if ((pcVar2 == FUN_0051af40) && (piVar3[1] == 0)) {
      *param_4 = 0xd;
    }
    else if ((pcVar2 == FUN_0051af90) && (piVar3[1] == 0)) {
      *param_4 = 0xe;
    }
    else if ((pcVar2 == FUN_0051ae60) && (piVar3[1] == 0)) {
      *param_4 = 0xf;
    }
    else if ((pcVar2 == FUN_0051b1a0) && (piVar3[1] == 0)) {
      *param_4 = 0x10;
    }
  }
  ExceptionList = local_10;
  return;
}

