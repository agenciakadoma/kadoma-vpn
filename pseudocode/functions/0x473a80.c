// rea decompile_all
// name: FUN_00473a80
// address: 0x473a80
// body: available
// range: 0x473a80-0x4740d0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00473a80(QListData *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int *piVar7;
  void **ppvVar8;
  void **ppvVar9;
  void **ppvVar10;
  void **ppvVar11;
  QMapNodeBase *this;
  QMapNodeBase *pQVar12;
  uint *in_ECX;
  int iVar13;
  QMapNodeBase *local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  undefined1 local_68 [16];
  uint *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_68 + 100);
  bVar6 = QListData::isEmpty(param_1);
  if (!bVar6) {
    FUN_004756c0();
    piVar7 = (int *)FUN_00433ea0(*(undefined4 *)param_1);
    if ((*piVar7 != 1) && (*piVar7 != 0)) {
      FUN_0044cef0(*(undefined4 *)(*(int *)param_1 + 4));
    }
    ppvVar8 = QListData::begin(param_1);
    local_b4 = *(uint *)*ppvVar8;
    local_b8 = *(uint *)((int)*ppvVar8 + 4);
    piVar7 = (int *)FUN_00433ea0(*(undefined4 *)param_1);
    if ((*piVar7 != 1) && (*piVar7 != 0)) {
      FUN_0044cef0(*(undefined4 *)(*(int *)param_1 + 4));
    }
    ppvVar8 = QListData::end(param_1);
    puVar1 = in_ECX + 2;
    local_bc = *(uint *)ppvVar8[-1];
    local_c0 = *(uint *)((int)ppvVar8[-1] + 4);
    FUN_00472c40();
    uVar2 = *puVar1;
    if (*(int *)(uVar2 + 0xc) == 0) {
      local_c4 = (QMapNodeBase *)(uVar2 + 8);
    }
    else {
      local_c4 = *(QMapNodeBase **)(uVar2 + 0x14);
    }
    FUN_00472c40();
    if (local_c4 != (QMapNodeBase *)(*puVar1 + 8)) {
      do {
        piVar7 = (int *)FUN_00433ea0(*(undefined4 *)(local_c4 + 0x18));
        if ((*piVar7 != 1) && (*piVar7 != 0)) {
          FUN_0044cef0(*(undefined4 *)(*(int *)(local_c4 + 0x18) + 4));
        }
        ppvVar8 = QListData::begin((QListData *)(local_c4 + 0x18));
        uVar2 = *(uint *)*ppvVar8;
        uVar3 = *(uint *)((int)*ppvVar8 + 4);
        piVar7 = (int *)FUN_00433ea0(*(undefined4 *)(local_c4 + 0x18));
        if ((*piVar7 != 1) && (*piVar7 != 0)) {
          FUN_0044cef0(*(undefined4 *)(*(int *)(local_c4 + 0x18) + 4));
        }
        ppvVar8 = QListData::end((QListData *)(local_c4 + 0x18));
        uVar4 = *(uint *)ppvVar8[-1];
        uVar5 = *(uint *)((int)ppvVar8[-1] + 4);
        if (((((local_b8 < uVar3) || ((local_b8 <= uVar3 && (local_b4 < uVar2)))) ||
             ((uVar5 <= local_b8 && ((uVar5 < local_b8 || (uVar4 < local_b4)))))) &&
            (((local_c0 < uVar3 || ((local_c0 <= uVar3 && (local_bc < uVar2)))) ||
             ((uVar5 <= local_c0 && ((uVar5 < local_c0 || (uVar4 < local_bc)))))))) &&
           (((uVar3 < local_b8 ||
             (((uVar3 <= local_b8 && (uVar2 < local_b4)) || (local_c0 < uVar5)))) ||
            ((local_c0 <= uVar5 && (local_bc < uVar4)))))) {
          local_c4 = QMapNodeBase::nextNode(local_c4);
        }
        else {
          if (((byte)DAT_0112dc40 & 1) != 0) {
            local_80 = local_bc;
            local_7c = local_c0;
            local_78 = local_b4;
            local_74 = local_b8;
            local_54 = 0;
            local_70 = *in_ECX;
            local_6c = in_ECX[1];
            local_58 = &local_70;
            local_48 = &local_78;
            local_38 = &local_80;
            local_28 = &local_88;
            local_18 = &local_90;
            local_50 = 8;
            local_4c = 0;
            local_44 = 0;
            local_40 = 8;
            local_3c = 0;
            local_34 = 0;
            local_30 = 8;
            local_2c = 0;
            local_24 = 0;
            local_20 = 8;
            local_1c = 0;
            local_14 = 0;
            local_10 = 8;
            local_c = 0;
            local_90 = uVar4;
            local_8c = uVar5;
            local_88 = uVar2;
            local_84 = uVar3;
            FUN_0043ae20(&DAT_01112030,&DAT_005dac20,0,6,local_68);
          }
          piVar7 = (int *)FUN_00433ea0(*(undefined4 *)(local_c4 + 0x18));
          if ((*piVar7 != 1) && (*piVar7 != 0)) {
            FUN_0044cef0(*(undefined4 *)(*(int *)(local_c4 + 0x18) + 4));
          }
          ppvVar8 = QListData::begin((QListData *)(local_c4 + 0x18));
          piVar7 = (int *)FUN_00433ea0(*(undefined4 *)(local_c4 + 0x18));
          if ((*piVar7 != 1) && (*piVar7 != 0)) {
            FUN_0044cef0(*(undefined4 *)(*(int *)(local_c4 + 0x18) + 4));
          }
          ppvVar9 = QListData::end((QListData *)(local_c4 + 0x18));
          for (; ppvVar8 != ppvVar9; ppvVar8 = ppvVar8 + 1) {
            piVar7 = *ppvVar8;
            ppvVar10 = QListData::end(param_1);
            for (ppvVar11 = QListData::begin(param_1); ppvVar11 != ppvVar10; ppvVar11 = ppvVar11 + 1
                ) {
              if ((*(int *)*ppvVar11 == *piVar7) && (*(int *)((int)*ppvVar11 + 4) == piVar7[1]))
              goto LAB_00473e5d;
            }
            FUN_004755e0(*piVar7,piVar7[1]);
LAB_00473e5d:
          }
          piVar7 = (int *)FUN_00433ea0(*(undefined4 *)param_1);
          if ((*piVar7 != 1) && (*piVar7 != 0)) {
            FUN_0044cef0(*(undefined4 *)(*(int *)param_1 + 4));
          }
          ppvVar8 = QListData::begin(param_1);
          local_b4 = *(uint *)*ppvVar8;
          local_b8 = *(uint *)((int)*ppvVar8 + 4);
          piVar7 = (int *)FUN_00433ea0(*(undefined4 *)param_1);
          if ((*piVar7 != 1) && (*piVar7 != 0)) {
            FUN_0044cef0(*(undefined4 *)(*(int *)param_1 + 4));
          }
          ppvVar8 = QListData::end(param_1);
          local_bc = *(uint *)ppvVar8[-1];
          local_c0 = *(uint *)((int)ppvVar8[-1] + 4);
          FUN_004756c0();
          if (((byte)DAT_0112dc40 & 1) != 0) {
            piVar7 = (int *)FUN_00433ea0(*(undefined4 *)(local_c4 + 0x18));
            if ((*piVar7 != 1) && (*piVar7 != 0)) {
              FUN_0044cef0(*(undefined4 *)(*(int *)(local_c4 + 0x18) + 4));
            }
            ppvVar8 = QListData::begin((QListData *)(local_c4 + 0x18));
            local_24 = 0;
            local_20 = 8;
            local_1c = 0;
            local_14 = 0;
            local_10 = 8;
            local_c = 0;
            local_a0 = *(uint *)*ppvVar8;
            local_9c = *(uint *)((int)*ppvVar8 + 4);
            local_98 = *in_ECX;
            local_94 = in_ECX[1];
            local_28 = &local_98;
            local_18 = &local_a0;
            FUN_0043ae20(&DAT_01112030,&DAT_005daca0,0,3,&local_38);
          }
          if (local_c4 == (QMapNodeBase *)(*puVar1 + 8)) {
          }
          else {
            piVar7 = (int *)FUN_00433ea0(*puVar1);
            if ((*piVar7 != 1) && (*piVar7 != 0)) {
              uVar2 = *puVar1;
              if (*(int *)(uVar2 + 0xc) == 0) {
                pQVar12 = (QMapNodeBase *)(uVar2 + 8);
              }
              else {
                pQVar12 = *(QMapNodeBase **)(uVar2 + 0x14);
              }
              iVar13 = 0;
              this = local_c4;
              if (local_c4 != pQVar12) {
                while( true ) {
                  this = QMapNodeBase::previousNode(this);
                  if (*(uint *)(this + 0x14) < *(uint *)(local_c4 + 0x14)) break;
                  if (((*(uint *)(this + 0x14) <= *(uint *)(local_c4 + 0x14)) &&
                      (*(uint *)(this + 0x10) < *(uint *)(local_c4 + 0x10))) ||
                     (iVar13 = iVar13 + 1, this == pQVar12)) break;
                }
              }
              FUN_00472c40();
              local_c4 = (QMapNodeBase *)FUN_00473260(this + 0x10);
              if (local_c4 == (QMapNodeBase *)0x0) {
                local_c4 = (QMapNodeBase *)(*puVar1 + 8);
              }
              for (; 0 < iVar13; iVar13 = iVar13 + -1) {
                local_c4 = QMapNodeBase::nextNode(local_c4);
              }
            }
            pQVar12 = QMapNodeBase::nextNode(local_c4);
            FUN_00472ba0(local_c4);
            local_c4 = pQVar12;
          }
        }
        FUN_00472c40();
      } while (local_c4 != (QMapNodeBase *)(*puVar1 + 8));
    }
    FUN_004735c0(param_1);
  }
  return;
}

