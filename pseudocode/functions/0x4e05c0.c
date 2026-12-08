// rea decompile_all
// name: FUN_004e05c0
// address: 0x4e05c0
// body: available
// range: 0x4e05c0-0x4e0c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e05c0(undefined *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
  undefined4 in_stack_ffffff68;
  undefined4 in_stack_ffffff6c;
  undefined *in_stack_ffffff70;
  undefined *in_stack_ffffff74;
  void *pvVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 local_70 [32];
  undefined *local_50;
  void *local_4c;
  undefined *local_48;
  undefined8 local_44;
  undefined8 local_3c;
  undefined *local_34;
  undefined *local_30;
  int local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ae6e5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_70 + 0x6c);
  ExceptionList = &local_10;
  if ((param_1 == (undefined *)0x0) || (iVar1 = FUN_00532ab0(local_14), iVar1 != 0x1310)) {
    ExceptionList = local_10;
    return 0;
  }
  local_34 = (undefined *)0x0;
  local_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  local_30 = (undefined *)0x0;
  local_1c = 0;
  iVar1 = FUN_004d6610(&DAT_0100034a,&local_34);
  if (iVar1 == 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      uVar2 = FUN_005329a0();
      FUN_004e9090(&DAT_01112030,&DAT_005e7a58,0,0,uVar2);
    }
    ExceptionList = local_10;
    return 1;
  }
  local_50 = (undefined *)0x0;
  iVar1 = FUN_004dcd00(&DAT_01000300,&local_50);
  if (iVar1 == 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      uVar2 = FUN_005329a0();
      FUN_004e9090(&DAT_01112030,&DAT_005e7a58,local_34,0,uVar2);
    }
    FUN_0051f8a0(local_34,local_30,local_2c,uStack_28,uStack_24,uStack_20,(undefined4)local_1c,
                 local_1c._4_4_,0x3f3);
    ExceptionList = local_10;
    return 1;
  }
  local_48 = (undefined *)0x0;
  local_4c = (void *)0x0;
  local_3c = 0;
  local_8 = 0;
  if (local_34 == (undefined *)0x0) {
    local_30 = local_50;
    iVar1 = FUN_004dcbb0(0xd000309,&local_2c);
    if (iVar1 == 0) {
      local_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
    }
    iVar1 = FUN_004dce10(0x20001e1,&local_1c);
    if (iVar1 != 0) {
      local_1c = 0;
    }
LAB_004e0842:
    local_44 = local_44 & 0xffffffff;
    puVar7 = &DAT_01000310;
    puVar6 = (undefined *)0x4e0859;
    iVar1 = FUN_004dcc90(&DAT_01000310,(int)&local_44 + 4);
    if (iVar1 == 0) {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        uVar2 = FUN_005329a0();
        in_stack_ffffff74 = &DAT_005e7a58;
        in_stack_ffffff70 = &DAT_01112030;
        in_stack_ffffff6c = 0x4e0887;
        puVar6 = local_34;
        puVar7 = local_50;
        FUN_004e9090(&DAT_01112030,&DAT_005e7a58,local_34,local_50,uVar2);
      }
      uVar2 = 0x3f3;
      FUN_004dd780(&local_34);
      FUN_0051f8a0(in_stack_ffffff60,in_stack_ffffff64,in_stack_ffffff68,in_stack_ffffff6c,
                   in_stack_ffffff70,in_stack_ffffff74,puVar6,puVar7,uVar2);
      if (local_48 == (undefined *)0x0) {
        uVar2 = 0;
        goto LAB_004e0b98;
      }
      puVar6 = local_48;
      pvVar5 = local_4c;
      if (local_4c != (void *)0x0) {
        piVar4 = (int *)FUN_00433eb0(local_4c,local_48,local_4c);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
        piVar4 = (int *)FUN_00433eb0((int)pvVar5 + 4);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      FUN_004da1c0(0x3f3,puVar6,pvVar5);
      goto LAB_004e0b93;
    }
    if (local_44._4_4_ != 0) {
      if (local_4c != (void *)0x0) {
        pvVar5 = local_4c;
        piVar4 = (int *)FUN_00433eb0(local_4c,local_48,local_4c,local_44._4_4_,param_1,0);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
        piVar4 = (int *)FUN_00433eb0((int)pvVar5 + 4);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      FUN_004dd780(&local_34);
      FUN_004e5d90();
      goto LAB_004e0b93;
    }
    switch(local_50) {
    case (undefined *)0x2:
      puVar6 = (undefined *)0x4e09af;
      puVar7 = local_34;
      iVar1 = FUN_004e03b0(local_34,param_1);
      break;
    case (undefined *)0x3:
      puVar6 = (undefined *)0x4e0a03;
      puVar7 = local_34;
      iVar1 = FUN_004e04a0(local_34,param_1);
      break;
    case (undefined *)0x4:
      puVar6 = (undefined *)0x4e0a81;
      puVar7 = local_34;
      iVar1 = FUN_004e5880(local_34,param_1);
      break;
    case (undefined *)0x5:
      puVar6 = (undefined *)0x4e0a18;
      puVar7 = local_34;
      iVar1 = FUN_004e5320(local_34,param_1);
      break;
    case (undefined *)0x6:
      puVar6 = (undefined *)0x4e0a42;
      puVar7 = local_34;
      iVar1 = FUN_004e55d0(local_34,param_1);
      break;
    default:
      goto switchD_004e0959_caseD_7;
    case (undefined *)0x8:
      puVar6 = (undefined *)0x4e09d9;
      puVar7 = local_34;
      iVar1 = FUN_004e5220(local_34,param_1);
      break;
    case (undefined *)0xa:
      puVar6 = (undefined *)0x4e099a;
      puVar7 = local_34;
      iVar1 = FUN_004e5060(local_34,param_1);
      break;
    case (undefined *)0xd:
      if (((byte)DAT_0112dc40 & 1) != 0) {
        puVar7 = &DAT_005e7a88;
        puVar6 = &DAT_01112030;
        in_stack_ffffff74 = (undefined *)0x4e0a62;
        FUN_004d65c0(&DAT_01112030,&DAT_005e7a88,local_34);
      }
      FUN_0051fb90();
      goto LAB_004e0b3c;
    case (undefined *)0xe:
      puVar6 = (undefined *)0x4e0a2d;
      puVar7 = local_34;
      iVar1 = FUN_004e53e0(local_34,param_1);
      break;
    case (undefined *)0xf:
      puVar6 = (undefined *)0x4e09c4;
      puVar7 = local_34;
      iVar1 = FUN_004e5160(local_34,param_1);
      break;
    case (undefined *)0x10:
      puVar6 = (undefined *)0x4e0970;
      puVar7 = local_34;
      iVar1 = FUN_004e3990(local_34,param_1);
      break;
    case (undefined *)0x11:
      puVar6 = (undefined *)0x4e0985;
      puVar7 = local_34;
      iVar1 = FUN_004e3a90(local_34,param_1);
      break;
    case (undefined *)0x12:
      puVar6 = (undefined *)0x4e0a96;
      puVar7 = local_34;
      iVar1 = FUN_004e3b90(local_34,param_1);
      break;
    case (undefined *)0x13:
      puVar6 = (undefined *)0x4e0af2;
      puVar7 = local_34;
      iVar1 = FUN_004e5bd0(local_34,param_1);
      break;
    case (undefined *)0x17:
    case (undefined *)0x18:
    case (undefined *)0x19:
    case (undefined *)0x1a:
      in_stack_ffffff74 = (undefined *)0x4e0b05;
      puVar6 = local_50;
      puVar7 = local_34;
      iVar1 = FUN_004e4f60(local_50,local_34,param_1);
      break;
    case (undefined *)0x1b:
      puVar6 = (undefined *)0x4e09ee;
      puVar7 = local_34;
      iVar1 = FUN_004e5950(local_34,param_1);
      break;
    case (undefined *)0x1d:
      if (local_48 == (undefined *)0x0) {
        uVar2 = 0;
        goto LAB_004e0b98;
      }
      in_stack_ffffff6c = 0x4e0aba;
      in_stack_ffffff70 = local_48;
      uVar2 = __RTDynamicCast(local_48,0,&CAbstractServiceCommand::RTTI_Type_Descriptor,
                              &CChatCommandServiceCommand::RTTI_Type_Descriptor,0);
      in_stack_ffffff74 = (undefined *)0x4e0ace;
      puVar6 = local_34;
      iVar1 = FUN_004e3d10(local_34,param_1,uVar2);
      puVar7 = param_1;
      break;
    case (undefined *)0x1f:
      puVar6 = (undefined *)0x4e0ae0;
      puVar7 = local_34;
      iVar1 = FUN_004e4970(local_34,param_1);
      break;
    case (undefined *)0x23:
      puVar7 = (undefined *)0x4e0b0f;
      iVar1 = FUN_004e56d0(param_1);
    }
    if (iVar1 == 0) {
switchD_004e0959_caseD_7:
      if (((byte)DAT_0112dc40 & 1) != 0) {
        uVar2 = FUN_005329a0();
        in_stack_ffffff74 = &DAT_005e7a58;
        in_stack_ffffff70 = &DAT_01112030;
        in_stack_ffffff6c = 0x4e0b39;
        puVar6 = local_34;
        puVar7 = local_50;
        FUN_004e9090(&DAT_01112030,&DAT_005e7a58,local_34,local_50,uVar2);
      }
    }
LAB_004e0b3c:
    if (local_34 != (undefined *)0x0) {
      uVar2 = 0;
      FUN_004dd780(&local_34);
      FUN_0051f8a0(in_stack_ffffff60,in_stack_ffffff64,in_stack_ffffff68,in_stack_ffffff6c,
                   in_stack_ffffff70,in_stack_ffffff74,puVar6,puVar7,uVar2);
    }
    if (local_48 != (undefined *)0x0) {
      puVar6 = local_48;
      pvVar5 = local_4c;
      if (local_4c != (void *)0x0) {
        piVar4 = (int *)FUN_00433eb0(local_4c,local_48,local_4c);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
        piVar4 = (int *)FUN_00433eb0((int)pvVar5 + 4);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      FUN_004da5b0(puVar6,pvVar5);
    }
  }
  else {
    iVar1 = FUN_004e30d0(&local_34);
    if (iVar1 != 0) {
      FUN_004e2210();
      iVar1 = FUN_004e30d0(&local_34);
      if (iVar1 == 0) {
        local_48 = (undefined *)0x0;
        local_4c = (void *)0x0;
      }
      else {
        local_48 = *(undefined **)(iVar1 + 0x10);
        local_4c = *(void **)(iVar1 + 0x14);
        local_44 = *(ulonglong *)(iVar1 + 0x10);
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_004e2070(iVar1);
      }
      local_3c = CONCAT44(local_4c,local_48);
      local_8 = local_8 & 0xffffff00;
      if (local_48 == (undefined *)0x0) {
        uVar2 = 0;
        goto LAB_004e0b98;
      }
      puVar3 = (undefined4 *)(**(code **)(*(int *)(local_48 + 8) + 4))(local_70);
      local_34 = (undefined *)*puVar3;
      local_30 = (undefined *)puVar3[1];
      local_2c = puVar3[2];
      uStack_28 = puVar3[3];
      uStack_24 = puVar3[4];
      uStack_20 = puVar3[5];
      local_1c = *(undefined8 *)(puVar3 + 6);
      goto LAB_004e0842;
    }
    if (((byte)DAT_0112dc40 & 1) != 0) {
      uVar2 = FUN_005329a0();
      FUN_004e9090(&DAT_01112030,&DAT_005e7a58,local_34,0,uVar2);
    }
  }
LAB_004e0b93:
  uVar2 = 1;
LAB_004e0b98:
  pvVar5 = local_4c;
  local_8 = 0xb;
  if (local_4c != (void *)0x0) {
    piVar4 = (int *)FUN_00433eb0((int)local_4c + 4);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      (**(code **)((int)pvVar5 + 8))(pvVar5);
    }
    piVar4 = (int *)FUN_00433eb0(pvVar5);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      free(pvVar5);
    }
  }
  ExceptionList = local_10;
  return uVar2;
}

