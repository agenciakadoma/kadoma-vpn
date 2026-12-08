// rea decompile_all
// name: FUN_0058b010
// address: 0x58b010
// body: available
// range: 0x58b010-0x58b22a inclusive
// range: 0x58b231-0x58b3b4 inclusive
// range: 0x58b3d0-0x58b460 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0058b2b6) */
/* WARNING: Removing unreachable block (ram,0x0058b2c0) */

undefined4 FUN_0058b010(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  DWORD DVar7;
  int *piVar8;
  int *in_ECX;
  uint uStack_e8;
  undefined1 local_d8 [8];
  undefined8 local_d0;
  int *local_c8;
  int local_c4;
  undefined4 *local_c0;
  undefined1 local_bc [48];
  QString local_8c [24];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 local_54;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 local_2c;
  undefined8 local_24;
  undefined4 *local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005c2708;
  local_10 = ExceptionList;
  uStack_e8 = DAT_011299cc ^ (uint)(local_8c + 0x88);
  local_14 = (undefined1 *)&uStack_e8;
  ExceptionList = &local_10;
  local_c4 = param_1;
  local_c8 = in_ECX;
  local_18 = uStack_e8;
  iVar5 = FUN_005697e0(&DAT_01000380,in_ECX);
  if (((iVar5 == 0) || (*in_ECX < 0)) || (0xe < *in_ECX)) {
LAB_0058b1c9:
    uVar6 = 0;
  }
  else {
    if ((param_1 == 0) || (iVar5 = FUN_004dce10(0x2000381,in_ECX + 1), iVar5 == 0)) {
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    local_24 = 0;
    if ((param_1 == 0) || (iVar5 = FUN_004dce10(0x2000383,&local_24), iVar5 == 0)) {
      in_ECX[10] = 0;
      in_ECX[0xb] = 0;
      in_ECX[0xc] = 0;
      in_ECX[0xd] = 0;
    }
    else if (*in_ECX == 0) {
      in_ECX[10] = (int)local_24;
      in_ECX[0xb] = local_24._4_4_;
      iVar5 = FUN_00532570(0x2000383,&local_24);
      if (iVar5 == 0) {
        in_ECX[0xc] = in_ECX[10];
        in_ECX[0xd] = in_ECX[0xb];
      }
      else {
        in_ECX[0xc] = (int)local_24;
        in_ECX[0xd] = local_24._4_4_;
      }
    }
    else {
      in_ECX[8] = (int)local_24;
      in_ECX[9] = local_24._4_4_;
    }
    iVar5 = FUN_00571840(0x4000389,in_ECX + 0xe);
    if (iVar5 == 0) {
      *(undefined8 *)(in_ECX + 0xe) = DAT_01130754;
      in_ECX[0x10] = DAT_0113075c;
    }
    local_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    local_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    local_2c = 0;
    FUN_00531d70();
    local_8 = 0;
    iVar5 = FUN_004d6630(0x1346,&local_4c);
    while (iVar5 != 0) {
      FUN_00571b70();
      local_8._0_1_ = 2;
      cVar4 = FUN_00572b60(&local_4c);
      if (cVar4 == '\0') {
        QString::~QString(local_8c);
        FUN_0052dd10();
        goto LAB_0058b1c1;
      }
      FUN_004bbe20(local_bc);
      QString::~QString(local_8c);
      FUN_0052dd10();
      local_8 = 0;
      iVar5 = FUN_00532280(0x1346,&local_4c);
    }
    local_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    local_54 = 0;
    FUN_00531d70();
    local_8 = CONCAT31(local_8._1_3_,4);
    iVar5 = FUN_004d6630(0x1317,&local_74);
    while (iVar5 != 0) {
      local_1c = (undefined4 *)0x0;
      iVar5 = FUN_00595419(0xc0,&DAT_010bba89);
      if ((iVar5 == 0) || (iVar5 = FUN_0056bb00(), iVar5 == 0)) {
        local_1c = (undefined4 *)0x0;
      }
      else {
        local_1c = (undefined4 *)(iVar5 + 8);
        if (local_1c != (undefined4 *)0x0) {
          LOCK();
          *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
          UNLOCK();
        }
      }
      LOCK();
      UNLOCK();
      local_8._0_1_ = 5;
      LOCK();
      if (local_1c == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_1c == (undefined4 *)0x0) {
LAB_0058b312:
        puVar3 = local_1c;
        LOCK();
        local_1c = (undefined4 *)0x0;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          LOCK();
          piVar8 = puVar3 + 1;
          iVar5 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar5 + -1 < 0) {
            DVar7 = GetLastError();
            (**(code **)*puVar3)(1);
            SetLastError(DVar7);
          }
        }
        FUN_00531de0();
LAB_0058b1c1:
        FUN_00531de0();
        goto LAB_0058b1c9;
      }
      LOCK();
      if (local_1c == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      UNLOCK();
      cVar4 = FUN_0056d7c0(&local_74);
      in_ECX = local_c8;
      if (cVar4 == '\0') goto LAB_0058b312;
      local_8 = CONCAT31(local_8._1_3_,6);
      FUN_0058b500(&local_1c);
      local_c0 = local_1c;
      local_8 = 4;
      LOCK();
      local_1c = (undefined4 *)0x0;
      UNLOCK();
      if (local_c0 != (undefined4 *)0x0) {
        LOCK();
        piVar8 = local_c0 + 1;
        iVar5 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          DVar7 = GetLastError();
          (**(code **)*local_c0)(1);
          SetLastError(DVar7);
        }
      }
      iVar5 = FUN_00532280(0x1317,&local_74);
    }
    local_d0 = 0;
    piVar8 = (int *)FUN_0058ad70(&local_d0,&DAT_010003ad,0,0);
    iVar5 = piVar8[1];
    in_ECX[0x12] = *piVar8;
    in_ECX[0x13] = iVar5;
    if (*in_ECX == 0xe) {
      piVar8 = (int *)FUN_0058ad20(local_d8,0xd000309,0,0,0,0);
      iVar5 = piVar8[1];
      iVar1 = piVar8[2];
      iVar2 = piVar8[3];
      in_ECX[3] = *piVar8;
      in_ECX[4] = iVar5;
      in_ECX[5] = iVar1;
      in_ECX[6] = iVar2;
      iVar5 = FUN_0058acf0(&DAT_010003df,0);
      in_ECX[7] = iVar5;
    }
    FUN_00531de0();
    FUN_00531de0();
    uVar6 = 1;
  }
  ExceptionList = local_10;
  return uVar6;
}

