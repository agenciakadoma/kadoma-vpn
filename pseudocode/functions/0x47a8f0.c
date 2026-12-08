// rea decompile_all
// name: FUN_0047a8f0
// address: 0x47a8f0
// body: available
// range: 0x47a8f0-0x47aefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0047aa2a) */
/* WARNING: Removing unreachable block (ram,0x0047aa35) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0047a8f0(void)

{
  wchar_t wVar1;
  uint uVar2;
  void *_Memory;
  void **ppvVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  QString *pQVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  void **ppvVar12;
  wchar_t *pwVar13;
  DWORD dwErrCode;
  void **in_ECX;
  wchar_t *pwVar14;
  void **ppvVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  uint local_8c;
  code *local_88;
  void *local_84;
  code *local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 *local_70;
  void **local_6c;
  void **local_68;
  undefined1 local_64 [16];
  void ***local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  void ***local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a0ce1;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  local_6c = (void **)0x0;
  if (in_ECX[0x31] != (void *)0x0) {
    return 0;
  }
  ExceptionList = &local_10;
  local_68 = in_ECX;
  cVar4 = FUN_0047a310(local_14);
  if (cVar4 != '\0') {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_24 = &local_68;
      local_68 = (void **)0x0;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005db138,0,2,local_34);
    }
    FUN_004b2110(in_ECX[0x26]);
    ExceptionList = local_10;
    return 1;
  }
  piVar6 = (int *)FUN_0047a2f0(&local_8c);
  uVar2 = *(uint *)(*piVar6 + 4);
  QString::~QString((QString *)&local_8c);
  if ((uVar2 == 0) || (uVar2 < 6)) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_24 = &local_6c;
      local_6c = (void **)0x0;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005db148,0,2,local_34);
    }
    FUN_004b2180(in_ECX[0x26]);
    ExceptionList = local_10;
    return 1;
  }
  local_70 = (undefined4 *)0x0;
  puVar7 = (undefined4 *)FUN_00595419(0x24,&DAT_010bba89);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    FUN_0052dd00();
    *puVar7 = rvpn::CClnNewNetwork::vftable;
    FUN_0052e7b0();
    FUN_0052f690();
    *(undefined1 *)(puVar7 + 8) = 0;
    LOCK();
    puVar7[1] = puVar7[1] + 1;
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  LOCK();
  local_70 = puVar7;
  if (puVar7 == (undefined4 *)0x0) {
    local_70 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_70 != (undefined4 *)0x0) {
    pQVar8 = (QString *)FUN_0047a2f0(&local_6c);
    puVar17 = local_2c;
    local_8._0_1_ = 1;
    puVar9 = (undefined4 *)QString::toStdWString(pQVar8);
    local_8._0_1_ = 2;
    pQVar8 = (QString *)FUN_0047a280(&local_8c);
    puVar7 = &local_4c;
    local_8._0_1_ = 3;
    puVar10 = (undefined4 *)QString::toStdWString(pQVar8);
    if (7 < (uint)puVar9[5]) {
      puVar9 = (undefined4 *)*puVar9;
    }
    if (7 < (uint)puVar10[5]) {
      puVar10 = (undefined4 *)*puVar10;
    }
    LOCK();
    if (local_70 == (undefined4 *)0x0) {
      local_70 = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar11 = FUN_00586e60(puVar10,puVar9,0);
    FUN_0043bd90(puVar7,puVar17);
    QString::~QString((QString *)&local_8c);
    FUN_0043bd90();
    local_8._0_1_ = 0;
    QString::~QString((QString *)&local_6c);
    ppvVar15 = local_68;
    if (iVar11 != 0) {
      FUN_0047a1a0(0);
      local_78 = 0;
      FUN_00479ae0(&local_78,&local_70);
      ppvVar3 = (void **)local_78;
      local_8._0_1_ = 4;
      if ((void **)local_78 != (void **)0x0) {
        local_88 = FUN_0047a6f0;
        local_84 = (void *)0x0;
        local_80 = FUN_0051c610;
        local_7c = 0;
        if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112dc60)
           && (FUN_005955e4(&DAT_0112dc60), DAT_0112dc60 == -1)) {
          local_8._0_1_ = 5;
          _DAT_0112dc54 = FUN_0043d200();
          _DAT_0112dc58 = FUN_0043d020();
          _DAT_0112dc5c = 0;
          local_8._0_1_ = 4;
          FUN_0059559a(&DAT_0112dc60);
        }
        local_6c = (void **)FUN_0059547c(0x10);
        if (local_6c == (void **)0x0) {
          ppvVar12 = (void **)0x0;
        }
        else {
          *local_6c = (void *)0x1;
          local_6c[1] = FUN_0047a460;
          local_6c[2] = local_88;
          local_6c[3] = local_84;
          ppvVar12 = local_6c;
        }
        QObject::connectImpl
                  ((QObject *)&local_68,ppvVar3,(QObject *)&local_80,ppvVar15,
                   (QSlotObjectBase *)&local_88,(ConnectionType)ppvVar12,(int *)0x2,
                   (QMetaObject *)&DAT_0112dc54);
        local_8c = 8;
        local_8 = CONCAT31(local_8._1_3_,6);
        if ((local_68 == (void **)0x0) ||
           (bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_68), !bVar5)) {
          iVar11 = -1;
        }
        else {
          iVar11 = 0;
        }
        local_8._0_1_ = 4;
        QMetaObject::Connection::~Connection((Connection *)&local_68);
        if (iVar11 != -1) {
          ppvVar3 = local_78._4_4_;
          local_68 = (void **)local_78;
          local_6c = local_78._4_4_;
          if (local_78._4_4_ != (void **)0x0) {
            piVar6 = (int *)FUN_00433eb0(local_78._4_4_);
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
            piVar6 = (int *)FUN_00433eb0(ppvVar3 + 1);
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
          }
          _Memory = ppvVar15[0x32];
          ppvVar15[0x32] = local_6c;
          ppvVar15[0x31] = local_68;
          local_8._0_1_ = 7;
          if (_Memory != (void *)0x0) {
            piVar6 = (int *)FUN_00433eb0((int)_Memory + 4);
            LOCK();
            iVar11 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar11 == 1) {
              (**(code **)((int)_Memory + 8))(_Memory);
            }
            piVar6 = (int *)FUN_00433eb0(_Memory);
            LOCK();
            iVar11 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar11 == 1) {
              free(_Memory);
            }
          }
          local_8._0_1_ = 4;
          if (((byte)DAT_0112dc40 & 1) != 0) {
            pQVar8 = (QString *)FUN_0047a280(&local_68);
            local_8._0_1_ = 8;
            local_6c = (void **)0x9;
            pwVar13 = (wchar_t *)QString::toStdWString(pQVar8);
            local_8c = 0xb;
            if (7 < *(uint *)(pwVar13 + 10)) {
              pwVar13 = *(wchar_t **)pwVar13;
            }
            puVar7 = (undefined4 *)FUN_004da580(&local_84);
            local_50 = 0;
            local_4c = 4;
            local_48 = 0;
            local_6c = (void **)*puVar7;
            local_54 = &local_6c;
            if (pwVar13 == (wchar_t *)0x0) {
              local_3c = 10;
            }
            else {
              pwVar14 = pwVar13;
              do {
                wVar1 = *pwVar14;
                pwVar14 = pwVar14 + 1;
              } while (wVar1 != L'\0');
              local_3c = ((int)pwVar14 - (int)(pwVar13 + 1) >> 1) * 2 + 2;
            }
            local_40 = 0;
            local_44 = L"NULL";
            if (pwVar13 != (wchar_t *)0x0) {
              local_44 = pwVar13;
            }
            local_38 = 0;
            FUN_0043ae20(&DAT_01112030,&DAT_005db158,0,3,local_64);
          }
          if ((local_8c & 2) != 0) {
            local_8c = local_8c & 0xfffffffd;
            FUN_0043bd90();
          }
          local_8._0_1_ = 4;
          local_8._1_3_ = 0;
          if ((local_8c & 1) != 0) {
            QString::~QString((QString *)&local_68);
          }
          uVar16 = (void **)local_78;
          iVar11 = (int)local_78._4_4_;
          if (local_78._4_4_ != (void **)0x0) {
            piVar6 = (int *)FUN_00433eb0(local_78._4_4_,(void **)local_78,local_78._4_4_);
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
            piVar6 = (int *)FUN_00433eb0(iVar11 + 4);
            LOCK();
            *piVar6 = *piVar6 + 1;
            UNLOCK();
          }
          FUN_004e1500(uVar16,iVar11);
          ppvVar15 = (void **)0x1;
          local_68 = (void **)0x1;
          FUN_00479e80();
          goto LAB_0047ae06;
        }
      }
      ppvVar15 = (void **)0x0;
      local_68 = (void **)0x0;
      FUN_00479e80();
      goto LAB_0047ae06;
    }
  }
  ppvVar15 = (void **)0x0;
  local_68 = (void **)0x0;
LAB_0047ae06:
  puVar7 = local_70;
  LOCK();
  local_70 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar7 != (undefined4 *)0x0) {
    LOCK();
    piVar6 = puVar7 + 1;
    iVar11 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar11 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar7)(1);
      SetLastError(dwErrCode);
      ppvVar15 = local_68;
    }
  }
  ExceptionList = local_10;
  return ppvVar15;
}

