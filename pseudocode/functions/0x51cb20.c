// rea decompile_all
// name: FUN_0051cb20
// address: 0x51cb20
// body: available
// range: 0x51cb20-0x51de8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0051ce46) */
/* WARNING: Removing unreachable block (ram,0x0051ce51) */
/* WARNING: Removing unreachable block (ram,0x0051d0d4) */
/* WARNING: Removing unreachable block (ram,0x0051d0df) */

void FUN_0051cb20(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  int iVar7;
  undefined4 in_stack_ffffffb8;
  undefined4 uVar8;
  undefined4 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 in_stack_ffffffc8;
  undefined4 uVar11;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b54c6;
  uStack_2c = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_18 = param_4;
  local_14 = uStack_2c;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      uStack_30 = *(undefined **)(param_4[1] + 4);
      ExceptionList = &local_10;
      if (uStack_30 != (undefined *)0x0) {
        piVar3 = (int *)FUN_00433eb0(uStack_30);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
        piVar3 = (int *)FUN_00433eb0((int)uStack_30 + 4);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      FUN_0051e0e0();
      ExceptionList = local_10;
      return;
    case 1:
      puVar4 = (undefined4 *)param_4[1];
      uStack_30 = (undefined *)puVar4[3];
      ExceptionList = &local_10;
      FUN_0051e710(*puVar4,puVar4[1]);
      ExceptionList = local_10;
      return;
    case 2:
      uStack_30 = *(undefined **)(param_4[2] + 4);
      puVar4 = (undefined4 *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051e990(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      ExceptionList = local_10;
      return;
    case 3:
      puVar4 = (undefined4 *)param_4[1];
      uStack_30 = (undefined *)puVar4[3];
      ExceptionList = &local_10;
      FUN_0051e9e0(*puVar4,puVar4[1]);
      ExceptionList = local_10;
      return;
    case 4:
      uStack_30 = (undefined *)0x51cc18;
      ExceptionList = &local_10;
      FUN_0051f6d0();
      ExceptionList = local_10;
      return;
    case 5:
      uStack_30 = *(undefined **)param_4[2];
      ExceptionList = &local_10;
      FUN_004dd780(param_4[1]);
      FUN_0051f8a0(in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,
                   in_stack_ffffffc0,in_stack_ffffffc4,in_stack_ffffffc8);
      ExceptionList = local_10;
      return;
    case 6:
      uStack_30 = *(undefined **)(param_4[2] + 4);
      puVar4 = (undefined4 *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051ef00(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      ExceptionList = local_10;
      return;
    case 7:
      uStack_30 = *(undefined **)(param_4[2] + 4);
      puVar4 = (undefined4 *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051ef50(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      ExceptionList = local_10;
      return;
    case 8:
      ExceptionList = &local_10;
      FUN_0052dd80(param_4[1]);
      FUN_0051e060();
      ExceptionList = local_10;
      return;
    case 9:
      uStack_30 = *(undefined **)param_4[1];
      ExceptionList = &local_10;
      FUN_0051e6c0();
      ExceptionList = local_10;
      return;
    case 10:
      uStack_30 = *(undefined **)param_4[1];
      ExceptionList = &local_10;
      FUN_0051e760();
      ExceptionList = local_10;
      return;
    case 0xb:
      uStack_30 = *(undefined **)param_4[1];
      ExceptionList = &local_10;
      FUN_0051e7b0();
      ExceptionList = local_10;
      return;
    case 0xc:
      ExceptionList = &local_10;
      QByteArray::QByteArray((QByteArray *)&uStack_30,(QByteArray *)param_4[1]);
      FUN_0051e800();
      ExceptionList = local_10;
      return;
    case 0xd:
      ExceptionList = &local_10;
      QString::QString((QString *)&uStack_30,(QString *)param_4[1]);
      FUN_0051e910();
      ExceptionList = local_10;
      return;
    case 0xe:
      uStack_30 = *(undefined **)param_4[1];
      ExceptionList = &local_10;
      FUN_0051ea30();
      ExceptionList = local_10;
      return;
    case 0xf:
      uStack_30 = *(undefined **)param_4[1];
      ExceptionList = &local_10;
      FUN_0051ea80();
      ExceptionList = local_10;
      return;
    case 0x10:
      uStack_30 = *(undefined **)(param_4[2] + 4);
      puVar4 = (undefined4 *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051eba0(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      ExceptionList = local_10;
      return;
    case 0x11:
      ExceptionList = &local_10;
      QByteArray::QByteArray((QByteArray *)&uStack_30,(QByteArray *)param_4[1]);
      FUN_0051ead0();
      ExceptionList = local_10;
      return;
    case 0x12:
      puVar4 = (undefined4 *)param_4[1];
      uStack_30 = (undefined *)puVar4[3];
      ExceptionList = &local_10;
      FUN_0051eb50(*puVar4,puVar4[1]);
      ExceptionList = local_10;
      return;
    case 0x13:
      ExceptionList = &local_10;
      QByteArray::QByteArray((QByteArray *)&uStack_30,(QByteArray *)param_4[1]);
      FUN_0051ebf0();
      ExceptionList = local_10;
      return;
    case 0x14:
      puVar4 = (undefined4 *)param_4[1];
      uStack_30 = (undefined *)puVar4[3];
      ExceptionList = &local_10;
      FUN_0051ec70(*puVar4,puVar4[1]);
      ExceptionList = local_10;
      return;
    case 0x15:
      ExceptionList = &local_10;
      QByteArray::QByteArray((QByteArray *)&uStack_30,(QByteArray *)param_4[1]);
      FUN_0051edb0();
      ExceptionList = local_10;
      return;
    case 0x16:
      uStack_30 = (undefined *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051ee30();
      ExceptionList = local_10;
      return;
    case 0x17:
      ExceptionList = &local_10;
      FUN_00433fd0();
      FUN_0051ee80();
      ExceptionList = local_10;
      return;
    case 0x18:
      uStack_30 = (undefined *)(uint)*(byte *)param_4[2];
      puVar4 = (undefined4 *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051ecc0(*puVar4,puVar4[1],puVar4[2]);
      ExceptionList = local_10;
      return;
    case 0x19:
      uStack_30 = (undefined *)0x0;
      LOCK();
      iVar1 = *(int *)param_4[1];
      if (iVar1 == 0) {
        ExceptionList = &local_10;
        *(int *)param_4[1] = 0;
      }
      else {
        uStack_30 = (undefined *)iVar1;
        ExceptionList = &local_10;
      }
      break;
    case 0x1a:
      uStack_30 = *(undefined **)param_4[3];
      ExceptionList = &local_10;
      FUN_005654c0(param_4[2]);
      FUN_0051f0c0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],in_stack_ffffff78);
      ExceptionList = local_10;
      return;
    case 0x1b:
      puVar5 = (undefined4 *)param_4[2];
      puVar4 = puVar5 + 1;
      LOCK();
      uStack_30 = (undefined *)*puVar4;
      ExceptionList = &local_10;
      *puVar4 = *puVar4;
      UNLOCK();
      LOCK();
      *puVar5 = *puVar5;
      UNLOCK();
      FUN_0051f070(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      ExceptionList = local_10;
      return;
    case 0x1c:
      uStack_30 = *(undefined **)(param_4[2] + 4);
      ExceptionList = &local_10;
      FUN_0051f190(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      ExceptionList = local_10;
      return;
    case 0x1d:
      uStack_30 = *(undefined **)param_4[3];
      ExceptionList = &local_10;
      FUN_005654c0(param_4[2]);
      FUN_0051f1e0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],in_stack_ffffff78);
      ExceptionList = local_10;
      return;
    case 0x1e:
      puVar5 = (undefined4 *)param_4[2];
      puVar4 = puVar5 + 1;
      LOCK();
      uStack_30 = (undefined *)*puVar4;
      ExceptionList = &local_10;
      *puVar4 = *puVar4;
      UNLOCK();
      LOCK();
      *puVar5 = *puVar5;
      UNLOCK();
      FUN_0051f2b0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      ExceptionList = local_10;
      return;
    case 0x1f:
      puVar5 = (undefined4 *)param_4[2];
      puVar4 = puVar5 + 1;
      LOCK();
      uStack_30 = (undefined *)*puVar4;
      ExceptionList = &local_10;
      *puVar4 = *puVar4;
      UNLOCK();
      LOCK();
      *puVar5 = *puVar5;
      UNLOCK();
      FUN_0051f300(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      ExceptionList = local_10;
      return;
    case 0x20:
      uStack_30 = *(undefined **)param_4[2];
      ExceptionList = &local_10;
      FUN_0051f350(*(undefined4 *)param_4[1]);
      ExceptionList = local_10;
      return;
    case 0x21:
      ExceptionList = &local_10;
      FUN_0052dd80(param_4[2]);
      FUN_0051f440(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      ExceptionList = local_10;
      return;
    case 0x22:
      uStack_30 = (undefined *)(uint)*(byte *)param_4[2];
      ExceptionList = &local_10;
      FUN_0051f520(*(undefined4 *)param_4[1]);
      ExceptionList = local_10;
      return;
    case 0x23:
      uStack_30 = *(undefined **)(param_4[2] + 4);
      puVar4 = (undefined4 *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051f3a0(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
      ExceptionList = local_10;
      return;
    case 0x24:
      uStack_30 = (undefined *)(uint)*(byte *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051f570();
      ExceptionList = local_10;
      return;
    case 0x25:
      ExceptionList = &local_10;
      FUN_00517980(param_4[1]);
      FUN_0051f800(in_stack_ffffffc8);
      ExceptionList = local_10;
      return;
    case 0x26:
      ExceptionList = &local_10;
      FUN_0052dd80(param_4[2]);
      FUN_0051f9b0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      ExceptionList = local_10;
      return;
    case 0x27:
      uStack_30 = (undefined *)0x0;
      LOCK();
      iVar1 = *(int *)param_4[1];
      if (iVar1 == 0) {
        ExceptionList = &local_10;
        *(int *)param_4[1] = 0;
      }
      else {
        uStack_30 = (undefined *)iVar1;
        ExceptionList = &local_10;
      }
      UNLOCK();
      if (uStack_30 != (undefined *)0x0) {
        LOCK();
        *(int *)((int)uStack_30 + 4) = *(int *)((int)uStack_30 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      local_8 = 0xffffffff;
      puStack_c = &LAB_005b54c6;
      FUN_0051faf0();
      ExceptionList = local_10;
      return;
    case 0x28:
      uStack_30 = (undefined *)0x51d10c;
      ExceptionList = &local_10;
      FUN_0051fb90();
      ExceptionList = local_10;
      return;
    case 0x29:
      uStack_30 = (undefined *)0x51d118;
      ExceptionList = &local_10;
      FUN_0051dff0();
      ExceptionList = local_10;
      return;
    case 0x2a:
      uStack_30 = (undefined *)(uint)*(byte *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051e010();
      ExceptionList = local_10;
      return;
    case 0x2b:
      local_18 = &uStack_30;
      ExceptionList = &local_10;
      QHostAddress::QHostAddress((QHostAddress *)&uStack_30,(QHostAddress *)param_4[2]);
      local_8 = 0;
      QHostAddress::QHostAddress
                ((QHostAddress *)((int)register0x00000010 + -0x34),(QHostAddress *)param_4[1]);
      local_8 = 0xffffffff;
      FUN_0051e880();
      ExceptionList = local_10;
      return;
    case 0x2c:
      ExceptionList = &local_10;
      FUN_005654c0(param_4[2]);
      FUN_0051efa0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      ExceptionList = local_10;
      return;
    case 0x2d:
      uStack_30 = (undefined *)(uint)*(byte *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051f6f0();
      ExceptionList = local_10;
      return;
    case 0x2e:
      ExceptionList = &local_10;
      FUN_0049f2b0();
      FUN_0051f740();
      ExceptionList = local_10;
      return;
    case 0x2f:
      uStack_30 = (undefined *)0x51d1c0;
      ExceptionList = &local_10;
      FUN_0051f880();
      ExceptionList = local_10;
      return;
    case 0x30:
      uVar9 = 0x51d1d2;
      ExceptionList = &local_10;
      FUN_0052dd80(param_4[6]);
      uVar11 = *(undefined4 *)param_4[5];
      FUN_0052dd80(param_4[4]);
      iVar1 = param_4[3];
      iVar7 = iVar1;
      puVar4 = (undefined4 *)FUN_00451820(iVar1);
      uVar8 = *puVar4;
      puVar4 = (undefined4 *)FUN_004669f0(iVar1 + 4,iVar7,uVar8);
      FUN_0051fa40(*(undefined4 *)local_18[1],*(undefined4 *)local_18[2],uVar8,*puVar4,
                   in_stack_ffffffc0,uVar9,uVar11);
      ExceptionList = local_10;
      return;
    case 0x31:
      uStack_30 = *(undefined **)param_4[2];
      ExceptionList = &local_10;
      FUN_0051f3f0(*(undefined4 *)param_4[1]);
      ExceptionList = local_10;
      return;
    case 0x32:
      uStack_30 = *(undefined **)(param_4[2] + 4);
      ExceptionList = &local_10;
      FUN_0051f4d0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      ExceptionList = local_10;
      return;
    case 0x33:
      uStack_30 = (undefined *)(uint)*(byte *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051fbb0();
      ExceptionList = local_10;
      return;
    case 0x34:
      uStack_30 = *(undefined **)param_4[1];
      ExceptionList = &local_10;
      FUN_0051fc00();
      ExceptionList = local_10;
      return;
    case 0x35:
      uStack_30 = *(undefined **)(param_4[1] + 4);
      ExceptionList = &local_10;
      FUN_0051f5c0();
      ExceptionList = local_10;
      return;
    case 0x36:
      uStack_30 = *(undefined **)(param_4[5] + 4);
      ExceptionList = &local_10;
      FUN_0051e1a0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                   ,((undefined4 *)param_4[2])[1],*(undefined4 *)param_4[3],
                   ((undefined4 *)param_4[3])[1],*(undefined4 *)param_4[4],
                   ((undefined4 *)param_4[4])[1]);
      ExceptionList = local_10;
      return;
    case 0x37:
      uStack_30 = *(undefined **)(param_4[1] + 4);
      ExceptionList = &local_10;
      FUN_0051e200();
      ExceptionList = local_10;
      return;
    case 0x38:
      uVar11 = 0;
      bVar6 = ((undefined4 *)param_4[3])[2] != 0;
      if (bVar6) {
        uVar11 = *(undefined4 *)param_4[3];
      }
      uStack_30 = (undefined *)(uint)bVar6;
      ExceptionList = &local_10;
      FUN_0051e2a0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                   ,((undefined4 *)param_4[2])[1],uVar11);
      ExceptionList = local_10;
      return;
    case 0x39:
      uStack_30 = *(undefined **)(param_4[3] + 4);
      ExceptionList = &local_10;
      FUN_0051e2f0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                  );
      ExceptionList = local_10;
      return;
    case 0x3a:
      uStack_30 = *(undefined **)(param_4[1] + 4);
      ExceptionList = &local_10;
      FUN_0051e340();
      ExceptionList = local_10;
      return;
    case 0x3b:
      uStack_30 = *(undefined **)param_4[2];
      puVar4 = (undefined4 *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051e250(*puVar4,puVar4[1],puVar4[2]);
      ExceptionList = local_10;
      return;
    case 0x3c:
      uStack_30 = *(undefined **)param_4[4];
      uVar11 = *(undefined4 *)param_4[3];
      uVar8 = ((undefined4 *)param_4[3])[1];
      ExceptionList = &local_10;
      FUN_0044b2f0(param_4[2]);
      FUN_0051e390(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],uVar8,uVar11);
      ExceptionList = local_10;
      return;
    case 0x3d:
      ExceptionList = &local_10;
      FUN_00467100();
      local_8 = 1;
      FUN_00467030(param_4[1]);
      local_8 = 0xffffffff;
      FUN_0051e420();
      ExceptionList = local_10;
      return;
    case 0x3e:
      ExceptionList = &local_10;
      QByteArray::QByteArray((QByteArray *)&uStack_30,(QByteArray *)param_4[1]);
      FUN_0051e4b0();
      ExceptionList = local_10;
      return;
    case 0x3f:
      uStack_30 = *(undefined **)(param_4[1] + 4);
      ExceptionList = &local_10;
      FUN_0051e580();
      ExceptionList = local_10;
      return;
    case 0x40:
      uStack_30 = *(undefined **)(param_4[3] + 4);
      ExceptionList = &local_10;
      FUN_0051e5d0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                   ,((undefined4 *)param_4[2])[1]);
      ExceptionList = local_10;
      return;
    case 0x41:
      uStack_30 = *(undefined **)(param_4[1] + 4);
      ExceptionList = &local_10;
      FUN_0051e620();
      ExceptionList = local_10;
      return;
    case 0x42:
      uStack_30 = *(undefined **)(param_4[3] + 4);
      ExceptionList = &local_10;
      FUN_0051e670(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                   ,((undefined4 *)param_4[2])[1]);
      ExceptionList = local_10;
      return;
    case 0x43:
      uStack_30 = *(undefined **)param_4[2];
      ExceptionList = &local_10;
      FUN_0051e530(*(undefined4 *)param_4[1]);
      ExceptionList = local_10;
      return;
    case 0x44:
      uStack_30 = *(undefined **)(param_4[2] + 4);
      ExceptionList = &local_10;
      FUN_004dd500(param_4[1]);
      FUN_0051f610(in_stack_ffffffc4,in_stack_ffffffc8);
      ExceptionList = local_10;
      return;
    case 0x45:
      uStack_30 = (undefined *)(uint)*(byte *)param_4[1];
      ExceptionList = &local_10;
      FUN_0051fc50();
      ExceptionList = local_10;
      return;
    case 0x46:
      ExceptionList = &local_10;
      FUN_004dd500(param_4[2]);
      FUN_0051f8f0(*(undefined4 *)param_4[1]);
      ExceptionList = local_10;
      return;
    default:
      return;
    }
    UNLOCK();
    if (uStack_30 != (undefined *)0x0) {
      LOCK();
      *(int *)((int)uStack_30 + 4) = *(int *)((int)uStack_30 + 4) + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    local_8 = 0xffffffff;
    puStack_c = &LAB_005b54c6;
    FUN_0051ed10();
    ExceptionList = local_10;
    return;
  }
  if (param_2 != 0xc) {
    if (param_2 != 10) {
      return;
    }
    piVar3 = (int *)param_4[1];
    param_4 = (undefined4 *)*param_4;
    pcVar2 = (code *)*piVar3;
    if ((pcVar2 == FUN_0051e0e0) && (piVar3[1] == 0)) {
      *param_4 = 0;
      return;
    }
    if ((pcVar2 == FUN_0051e710) && (piVar3[1] == 0)) {
      *param_4 = 1;
      return;
    }
    if ((pcVar2 == FUN_0051e990) && (piVar3[1] == 0)) {
      *param_4 = 2;
      return;
    }
    if ((pcVar2 == FUN_0051e9e0) && (piVar3[1] == 0)) {
      *param_4 = 3;
      return;
    }
    if ((pcVar2 == FUN_0051f6d0) && (piVar3[1] == 0)) {
      *param_4 = 4;
      return;
    }
    if ((pcVar2 == FUN_0051f8a0) && (piVar3[1] == 0)) {
      *param_4 = 5;
      return;
    }
    if ((pcVar2 == FUN_0051ef00) && (piVar3[1] == 0)) {
      *param_4 = 6;
      return;
    }
    if ((pcVar2 == FUN_0051ef50) && (piVar3[1] == 0)) {
      *param_4 = 7;
      return;
    }
    if ((pcVar2 == FUN_0051e060) && (piVar3[1] == 0)) {
      *param_4 = 8;
      return;
    }
    if ((pcVar2 == FUN_0051e6c0) && (piVar3[1] == 0)) {
      *param_4 = 9;
      return;
    }
    if ((pcVar2 == FUN_0051e760) && (piVar3[1] == 0)) {
      *param_4 = 10;
      return;
    }
    if ((pcVar2 == FUN_0051e7b0) && (piVar3[1] == 0)) {
      *param_4 = 0xb;
      return;
    }
    if ((pcVar2 == FUN_0051e800) && (piVar3[1] == 0)) {
      *param_4 = 0xc;
      return;
    }
    if ((pcVar2 == FUN_0051e910) && (piVar3[1] == 0)) {
      *param_4 = 0xd;
      return;
    }
    if ((pcVar2 == FUN_0051ea30) && (piVar3[1] == 0)) {
      *param_4 = 0xe;
      return;
    }
    if ((pcVar2 == FUN_0051ea80) && (piVar3[1] == 0)) {
      *param_4 = 0xf;
      return;
    }
    if ((pcVar2 == FUN_0051eba0) && (piVar3[1] == 0)) {
      *param_4 = 0x10;
      return;
    }
    if ((pcVar2 == FUN_0051ead0) && (piVar3[1] == 0)) {
      *param_4 = 0x11;
      return;
    }
    if ((pcVar2 == FUN_0051eb50) && (piVar3[1] == 0)) {
      *param_4 = 0x12;
      return;
    }
    if ((pcVar2 == FUN_0051ebf0) && (piVar3[1] == 0)) {
      *param_4 = 0x13;
      return;
    }
    if ((pcVar2 == FUN_0051ec70) && (piVar3[1] == 0)) {
      *param_4 = 0x14;
      return;
    }
    if ((pcVar2 == FUN_0051edb0) && (piVar3[1] == 0)) {
      *param_4 = 0x15;
      return;
    }
    if ((pcVar2 == FUN_0051ee30) && (piVar3[1] == 0)) {
      *param_4 = 0x16;
      return;
    }
    if ((pcVar2 == FUN_0051ee80) && (piVar3[1] == 0)) {
      *param_4 = 0x17;
      return;
    }
    if ((pcVar2 == FUN_0051ecc0) && (piVar3[1] == 0)) {
      *param_4 = 0x18;
      return;
    }
    if ((pcVar2 == FUN_0051ed10) && (piVar3[1] == 0)) {
      *param_4 = 0x19;
      return;
    }
    if ((pcVar2 == FUN_0051f0c0) && (piVar3[1] == 0)) {
      *param_4 = 0x1a;
      return;
    }
    if ((pcVar2 == FUN_0051f070) && (piVar3[1] == 0)) {
      *param_4 = 0x1b;
      return;
    }
    if ((pcVar2 == FUN_0051f190) && (piVar3[1] == 0)) {
      *param_4 = 0x1c;
      return;
    }
    if ((pcVar2 == FUN_0051f1e0) && (piVar3[1] == 0)) {
      *param_4 = 0x1d;
      return;
    }
    if ((pcVar2 == FUN_0051f2b0) && (piVar3[1] == 0)) {
      *param_4 = 0x1e;
      return;
    }
    if ((pcVar2 == FUN_0051f300) && (piVar3[1] == 0)) {
      *param_4 = 0x1f;
      return;
    }
    if ((pcVar2 == FUN_0051f350) && (piVar3[1] == 0)) {
      *param_4 = 0x20;
      return;
    }
    if ((pcVar2 == FUN_0051f440) && (piVar3[1] == 0)) {
      *param_4 = 0x21;
      return;
    }
    if ((pcVar2 == FUN_0051f520) && (piVar3[1] == 0)) {
      *param_4 = 0x22;
      return;
    }
    if ((pcVar2 == FUN_0051f3a0) && (piVar3[1] == 0)) {
      *param_4 = 0x23;
      return;
    }
    if ((pcVar2 == FUN_0051f570) && (piVar3[1] == 0)) {
      *param_4 = 0x24;
      return;
    }
    if ((pcVar2 == FUN_0051f800) && (piVar3[1] == 0)) {
      *param_4 = 0x25;
      return;
    }
    if ((pcVar2 == FUN_0051f9b0) && (piVar3[1] == 0)) {
      *param_4 = 0x26;
      return;
    }
    if ((pcVar2 == FUN_0051faf0) && (piVar3[1] == 0)) {
      *param_4 = 0x27;
      return;
    }
    if ((pcVar2 == FUN_0051fb90) && (piVar3[1] == 0)) {
      *param_4 = 0x28;
      return;
    }
    if ((pcVar2 == FUN_0051dff0) && (piVar3[1] == 0)) {
      *param_4 = 0x29;
      return;
    }
    if ((pcVar2 == FUN_0051e010) && (piVar3[1] == 0)) {
      *param_4 = 0x2a;
      return;
    }
    if ((pcVar2 == FUN_0051e880) && (piVar3[1] == 0)) {
      *param_4 = 0x2b;
      return;
    }
    if ((pcVar2 == FUN_0051efa0) && (piVar3[1] == 0)) {
      *param_4 = 0x2c;
      return;
    }
    if ((pcVar2 == FUN_0051f6f0) && (piVar3[1] == 0)) {
      *param_4 = 0x2d;
      return;
    }
    if ((pcVar2 == FUN_0051f740) && (piVar3[1] == 0)) {
      *param_4 = 0x2e;
      return;
    }
    if ((pcVar2 == FUN_0051f880) && (piVar3[1] == 0)) {
      *param_4 = 0x2f;
      return;
    }
    if ((pcVar2 == FUN_0051fa40) && (piVar3[1] == 0)) {
      *param_4 = 0x30;
      return;
    }
    if ((pcVar2 == FUN_0051f3f0) && (piVar3[1] == 0)) {
      *param_4 = 0x31;
      return;
    }
    if ((pcVar2 == FUN_0051f4d0) && (piVar3[1] == 0)) {
      *param_4 = 0x32;
      return;
    }
    if ((pcVar2 == FUN_0051fbb0) && (piVar3[1] == 0)) {
      *param_4 = 0x33;
      return;
    }
    if ((pcVar2 == FUN_0051fc00) && (piVar3[1] == 0)) {
      *param_4 = 0x34;
      return;
    }
    if ((pcVar2 == FUN_0051f5c0) && (piVar3[1] == 0)) {
      *param_4 = 0x35;
      return;
    }
    if ((pcVar2 == FUN_0051e1a0) && (piVar3[1] == 0)) {
      *param_4 = 0x36;
      return;
    }
    if ((pcVar2 == FUN_0051e200) && (piVar3[1] == 0)) {
      *param_4 = 0x37;
      return;
    }
    if ((pcVar2 == FUN_0051e2a0) && (piVar3[1] == 0)) {
      *param_4 = 0x38;
      return;
    }
    if ((pcVar2 == FUN_0051e2f0) && (piVar3[1] == 0)) {
      *param_4 = 0x39;
      return;
    }
    if ((pcVar2 == FUN_0051e340) && (piVar3[1] == 0)) {
      *param_4 = 0x3a;
      return;
    }
    if ((pcVar2 == FUN_0051e250) && (piVar3[1] == 0)) {
      *param_4 = 0x3b;
      return;
    }
    if ((pcVar2 == FUN_0051e390) && (piVar3[1] == 0)) {
      *param_4 = 0x3c;
      return;
    }
    if ((pcVar2 == FUN_0051e420) && (piVar3[1] == 0)) {
      *param_4 = 0x3d;
      return;
    }
    if ((pcVar2 == FUN_0051e4b0) && (piVar3[1] == 0)) {
      *param_4 = 0x3e;
      return;
    }
    if ((pcVar2 == FUN_0051e580) && (piVar3[1] == 0)) {
      *param_4 = 0x3f;
      return;
    }
    if ((pcVar2 == FUN_0051e5d0) && (piVar3[1] == 0)) {
      *param_4 = 0x40;
      return;
    }
    if ((pcVar2 == FUN_0051e620) && (piVar3[1] == 0)) {
      *param_4 = 0x41;
      return;
    }
    if ((pcVar2 == FUN_0051e670) && (piVar3[1] == 0)) {
      *param_4 = 0x42;
      return;
    }
    if ((pcVar2 == FUN_0051e530) && (piVar3[1] == 0)) {
      *param_4 = 0x43;
      return;
    }
    if ((pcVar2 == FUN_0051f610) && (piVar3[1] == 0)) {
      *param_4 = 0x44;
      return;
    }
    if ((pcVar2 == FUN_0051fc50) && (piVar3[1] == 0)) {
      *param_4 = 0x45;
      return;
    }
    if (pcVar2 != FUN_0051f8f0) {
      return;
    }
    if (piVar3[1] == 0) {
      *param_4 = 0x46;
      return;
    }
    return;
  }
  switch(param_3) {
  case 5:
    if (*(int *)param_4[1] != 0) break;
    uStack_30 = &DAT_0112de7c;
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_00433ea0();
    puVar4 = (undefined4 *)*piVar3;
    if (puVar4 != (undefined4 *)0x0) goto LAB_0051d642;
    uStack_30 = (undefined *)0x1;
    puVar4 = (undefined4 *)FUN_0048fe40("SRequestInfo");
    puVar10 = &DAT_0112de7c;
    goto LAB_0051d623;
  case 0x17:
    if (*(int *)param_4[1] == 0) {
      uStack_30 = (undefined *)0x51d658;
      ExceptionList = &local_10;
      uVar11 = FUN_004f3550();
      *(undefined4 *)*param_4 = uVar11;
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x25:
    if (*(int *)param_4[1] != 0) break;
    uStack_30 = &DAT_0112de50;
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_00433ea0();
    puVar4 = (undefined4 *)*piVar3;
    if (puVar4 != (undefined4 *)0x0) goto LAB_0051d642;
    uStack_30 = (undefined *)0x1;
    puVar4 = (undefined4 *)FUN_00482fd0("QFoundPublicNetworks");
    puVar10 = &DAT_0112de50;
LAB_0051d623:
    local_18 = puVar4;
    puVar5 = (undefined4 *)FUN_0043aea0(puVar10);
    uVar11 = FUN_0043aeb0(&local_18);
    *puVar5 = uVar11;
LAB_0051d642:
    *(undefined4 **)*param_4 = puVar4;
    ExceptionList = local_10;
    return;
  case 0x2e:
    if (*(int *)param_4[1] == 0) {
      uStack_30 = (undefined *)0x51d69f;
      ExceptionList = &local_10;
      uVar11 = FUN_004a0b20();
      *(undefined4 *)*param_4 = uVar11;
      ExceptionList = local_10;
      return;
    }
  }
  *(undefined4 *)*param_4 = 0xffffffff;
  return;
}

