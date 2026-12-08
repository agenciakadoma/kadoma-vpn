// rea decompile_all
// name: FUN_00567f60
// address: 0x567f60
// body: available
// range: 0x567f60-0x5683f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00567f60(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int in_ECX;
  QString *this;
  undefined1 local_d0 [64];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined1 local_68 [28];
  undefined8 local_4c;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  undefined4 local_28;
  undefined **local_24;
  QString local_20 [4];
  undefined **local_1c;
  QString local_18 [4];
  undefined **local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = FUN_00532ab0();
  if (iVar3 != 0x1320) {
    return 0;
  }
  iVar4 = 0;
  LOCK();
  iVar3 = *(int *)(in_ECX + 0x1fbc);
  if (iVar3 == 0) {
    *(int *)(in_ECX + 0x1fbc) = 0;
  }
  else {
    iVar4 = iVar3;
  }
  UNLOCK();
  if (iVar4 == 0) {
    return 0;
  }
  local_4c = 0;
  iVar3 = FUN_004dce10(0x20001e1,&local_4c);
  if (iVar3 == 0) {
    return 0;
  }
  if ((int)local_4c != 0 || local_4c._4_4_ != 0) {
    uVar1 = FUN_00567b40(&local_4c);
    local_28 = CONCAT31(local_28._1_3_,uVar1);
    QString::QString((QString *)&local_10);
    local_14 = FamRT::CUniversalString::vftable;
    iVar3 = FUN_00531ff0(0x3000304,&local_14);
    if ((iVar3 == 0) || (cVar2 = FUN_00567490(&local_14,local_28), cVar2 == '\0')) {
      local_14 = FamRT::CUniversalString::vftable;
      this = (QString *)&local_10;
      goto LAB_005683dd;
    }
    local_14 = FamRT::CUniversalString::vftable;
    QString::~QString((QString *)&local_10);
  }
  QString::QString(local_18);
  local_1c = FamRT::CUniversalString::vftable;
  iVar3 = FUN_00531ff0(0x30001c9,&local_1c);
  if (iVar3 != 0) {
    FUN_00567c60(&local_1c);
    QString::QString(local_20);
    local_24 = FamRT::CUniversalString::vftable;
    local_2c = 0;
    iVar3 = FUN_00532140(0x3000237,&local_24,&local_2c);
    if ((iVar3 == 0) || (local_2c == 0)) {
      FUN_0052dea0();
    }
    FUN_005678d0(&local_24);
    uVar5 = FUN_00566130(&DAT_010003c5,0xffffffff);
    FUN_00567ca0(uVar5);
    local_30 = local_30 & 0xffffff00;
    iVar3 = FUN_004dce30(0xb000311,&local_30);
    if (iVar3 != 0) {
      FUN_00567800(local_30,1);
      local_c = 0xffffffff;
      iVar3 = FUN_004dcdb0(&DAT_01000312,&local_c);
      if (iVar3 != 0) {
        FUN_00568730(local_c);
        iVar3 = FUN_004dcb90(0xb000313,in_ECX + 0x1fc8);
        if (iVar3 != 0) {
          local_c = 0xffffffff;
          iVar3 = FUN_004dcdf0(&DAT_0100033d,&local_c);
          if (iVar3 != 0) {
            FUN_00567e90(local_c,1);
            FUN_0052e050();
            FUN_0052e3d0();
            iVar3 = FUN_004dcbd0(&DAT_01000305,local_68);
            if (((iVar3 == 0) || (iVar3 = FUN_004dcbf0(0x9000305,local_d0), iVar3 == 0)) ||
               (iVar3 = FUN_00567680(local_68,local_d0), iVar3 != 0)) {
              local_44 = 0;
              local_40 = 0;
              puVar6 = (uint *)FUN_00451820(&local_44);
              local_10 = *puVar6;
              local_c = local_10;
              if ((local_10 != 0) || (iVar3 = FUN_004dcd90(&DAT_010001f1,&local_c), iVar3 != 0)) {
                local_28 = 0;
                local_10 = local_c;
                if (0x4a < local_c) {
                  local_c = FUN_004dcd40(&DAT_010003e0,0);
                  uVar5 = FUN_004dd290(&local_c);
                  puVar7 = (undefined4 *)FUN_004dd270(&local_28);
                  LOCK();
                  *puVar7 = uVar5;
                  UNLOCK();
                }
                uVar5 = FUN_004dd2a0(&local_10);
                puVar7 = (undefined4 *)FUN_004dd280(&local_44);
                LOCK();
                *puVar7 = uVar5;
                UNLOCK();
                puVar6 = (uint *)FUN_004669f0(&local_28);
                local_10 = *puVar6;
                uVar5 = FUN_004dd290(&local_10);
                puVar7 = (undefined4 *)FUN_004dd270(&local_40);
                LOCK();
                *puVar7 = uVar5;
                UNLOCK();
                FUN_00567d60(&local_44);
                local_34 = local_34 & 0xffffff00;
                iVar3 = FUN_004dce30(0xb0003cc,&local_34);
                if (iVar3 != 0) {
                  FUN_00568630(local_34);
                  local_38 = local_38 & 0xffffff00;
                  iVar3 = FUN_00532660(0xb0003cc,&local_38);
                  if (iVar3 != 0) {
                    FUN_00568850(local_38);
                    local_3c = local_3c & 0xffffff00;
                    iVar3 = FUN_00532660(0xb0003cc,&local_3c);
                    if (iVar3 != 0) {
                      FUN_00568570(local_3c);
                      local_90 = 0;
                      uStack_8c = 0;
                      uStack_88 = 0;
                      uStack_84 = 0;
                      local_80 = 0;
                      uStack_7c = 0;
                      uStack_78 = 0;
                      uStack_74 = 0;
                      local_70 = 0;
                      FUN_00531d70();
                      iVar3 = FUN_004d6630(0x1321,&local_90);
                      if (iVar3 != 0) {
                        uVar5 = FUN_0043df50();
                        iVar3 = FUN_0057b480(&local_90,uVar5);
                        if (iVar3 != 0) {
                          FUN_00531de0();
                          FUN_0052e400();
                          FUN_0052e070();
                          local_24 = FamRT::CUniversalString::vftable;
                          QString::~QString(local_20);
                          local_1c = FamRT::CUniversalString::vftable;
                          QString::~QString(local_18);
                          return 1;
                        }
                      }
                      FUN_00531de0();
                    }
                  }
                }
              }
            }
            FUN_0052e400();
            FUN_0052e070();
          }
        }
      }
    }
    local_24 = FamRT::CUniversalString::vftable;
    QString::~QString(local_20);
  }
  this = local_18;
  local_1c = FamRT::CUniversalString::vftable;
LAB_005683dd:
  QString::~QString(this);
  return 0;
}

