// rea decompile_all
// name: FUN_004e8940
// address: 0x4e8940
// body: available
// range: 0x4e8940-0x4e8bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_004e8940(int param_1,int param_2,void *param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  void *pvVar11;
  undefined4 uVar12;
  undefined1 local_88 [4];
  undefined1 local_84 [24];
  undefined1 local_6c [16];
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = param_5;
  iVar1 = param_4;
  puStack_c = &LAB_005af205;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_6c + 0x68);
  ExceptionList = &local_10;
  local_8 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) {
    local_1c = 0;
    cVar2 = FUN_004da910(param_4,local_14);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*(int *)(param_2 + 8) + 0xc))(&local_1c);
      if (cVar2 != '\0') {
        if (((byte)DAT_0112dc40 & 1) != 0) {
          local_28 = local_1c._4_4_;
          local_2c = (undefined4)local_1c;
          local_24 = FUN_004da570();
          puVar3 = (undefined4 *)FUN_004da580(local_88);
          local_58 = 0;
          local_54 = 4;
          local_50 = 0;
          local_20 = *puVar3;
          local_5c = &local_20;
          local_4c = &local_24;
          local_3c = &local_2c;
          local_48 = 0;
          local_44 = 4;
          local_40 = 0;
          local_38 = 0;
          local_34 = 8;
          local_30 = 0;
          FUN_0043ae20(&DAT_01112030,&DAT_005e7e98,0,4,local_6c);
        }
        if (param_3 != (void *)0x0) {
          pvVar11 = param_3;
          piVar4 = (int *)FUN_00433eb0(param_3);
          LOCK();
          *piVar4 = *piVar4 + 1;
          UNLOCK();
          piVar4 = (int *)FUN_00433eb0((int)pvVar11 + 4);
          LOCK();
          *piVar4 = *piVar4 + 1;
          UNLOCK();
        }
        FUN_004dd2b0((undefined4)local_1c,local_1c._4_4_);
        uVar7 = 1;
        goto LAB_004e8b80;
      }
    }
    iVar5 = FUN_004da570();
    if ((iVar5 == 0x1d) && (iVar6 != 0)) {
      iVar5 = FUN_00532ab0();
      if (iVar5 == 0x1310) {
        memset(local_84,0,0x58);
        FUN_004dd5b0();
        local_8 = CONCAT31(local_8._1_3_,1);
        cVar2 = FUN_0058b470(iVar6);
        if (cVar2 == '\0') {
LAB_004e8be8:
          uVar7 = 0;
        }
        else {
          pTVar9 = &CAbstractServiceCommand::RTTI_Type_Descriptor;
          uVar8 = 0;
          iVar6 = __RTDynamicCast(param_2,0,&CAbstractServiceCommand::RTTI_Type_Descriptor,
                                  &CChatCommandServiceCommand::RTTI_Type_Descriptor,0);
          if (iVar6 == 0) goto LAB_004e8be8;
          FUN_004db040();
          iVar6 = FUN_005699b0();
          if ((iVar6 != 2) || (iVar1 != 0x40b)) {
            FUN_004c4b00();
            FUN_0044bb70();
            goto LAB_004e8b7e;
          }
          puVar3 = (undefined4 *)FUN_0058b7b0(&local_2c);
          uVar12 = puVar3[1];
          uVar10 = *puVar3;
          FUN_004dd500(&param_2);
          FUN_0051f610(uVar8,pTVar9,uVar10,uVar12);
          uVar7 = 1;
        }
        FUN_004c4b00();
        FUN_0044bb70();
        goto LAB_004e8b80;
      }
    }
  }
LAB_004e8b7e:
  uVar7 = 0;
LAB_004e8b80:
  pvVar11 = param_3;
  local_8 = 2;
  if (param_3 != (void *)0x0) {
    piVar4 = (int *)FUN_00433eb0((int)param_3 + 4);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      (**(code **)((int)pvVar11 + 8))(pvVar11);
    }
    piVar4 = (int *)FUN_00433eb0(pvVar11);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      free(pvVar11);
    }
  }
  ExceptionList = local_10;
  return uVar7;
}

