// rea decompile_all
// name: FUN_00500c20
// address: 0x500c20
// body: available
// range: 0x500c20-0x500f8a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00500c20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void **ppvVar1;
  wchar_t wVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  QString *this;
  wchar_t *pwVar6;
  int iVar7;
  QObject *pQVar8;
  QAbstractAnimation *pQVar9;
  undefined4 *puVar10;
  ExternalRefCountData *pEVar11;
  void **in_ECX;
  wchar_t *pwVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  QEasingCurve aQStack_8a [2];
  QEasingCurve local_54 [4];
  int local_50;
  QAbstractAnimation *local_4c;
  code *local_48;
  int local_44 [8];
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b280b;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_44 + 0x10);
  ExceptionList = &local_10;
  local_4c = (QAbstractAnimation *)0x0;
  ppvVar1 = in_ECX + 0x12;
  pvVar3 = (void *)0x0;
  local_44[0] = param_1;
  local_44[1] = param_2;
  local_44[2] = param_3;
  local_44[3] = param_4;
  LOCK();
  if (*ppvVar1 == (void *)0x0) {
    *ppvVar1 = (void *)0x0;
  }
  else {
    pvVar3 = *ppvVar1;
  }
  UNLOCK();
  if ((((pvVar3 != (void *)0x0) && (in_ECX[0x1d] != (void *)0x0)) &&
      (piVar4 = (int *)FUN_00433ea0(), *piVar4 != 0)) && (in_ECX[0x1e] != (void *)0x0)) {
    LOCK();
    if (*ppvVar1 == (void *)0x0) {
      *ppvVar1 = (void *)0x0;
    }
    UNLOCK();
    piVar5 = (int *)FUN_0056ee80();
    piVar4 = local_44;
    uVar13 = 0xc;
    do {
      if (*piVar4 != *piVar5) {
        ExceptionList = local_10;
        return;
      }
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
      bVar15 = 3 < uVar13;
      uVar13 = uVar13 - 4;
    } while (bVar15);
    if (*(char *)(in_ECX + 0xd) == '\0') {
      if (((byte)DAT_0112dc40 & 1) == 0) {
        pQVar9 = local_4c;
      }
      else {
        this = (QString *)(**(code **)((int)in_ECX[6] + 0x18))();
        local_8 = 0;
        local_4c = (QAbstractAnimation *)0x1;
        pwVar6 = (wchar_t *)QString::toStdWString(this);
        if (7 < *(uint *)(pwVar6 + 10)) {
          pwVar6 = *(wchar_t **)pwVar6;
        }
        if (pwVar6 == (wchar_t *)0x0) {
          local_1c = 10;
        }
        else {
          pwVar12 = pwVar6;
          do {
            wVar2 = *pwVar12;
            pwVar12 = pwVar12 + 1;
          } while (wVar2 != L'\0');
          local_1c = ((int)pwVar12 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
        }
        local_20 = 0;
        local_24 = L"NULL";
        if (pwVar6 != (wchar_t *)0x0) {
          local_24 = pwVar6;
        }
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e9d68,0);
        pQVar9 = (QAbstractAnimation *)3;
      }
      if (((uint)pQVar9 & 2) != 0) {
        local_4c = (QAbstractAnimation *)((uint)pQVar9 & 0xfffffffd);
        FUN_0043bd90();
        pQVar9 = local_4c;
      }
      local_8 = 0xffffffff;
      if (((uint)pQVar9 & 1) != 0) {
        QString::~QString((QString *)&local_48);
      }
      (**(code **)((int)in_ECX[6] + 0x20))();
      iVar14 = 0;
      while( true ) {
        if ((in_ECX[0x1d] == (void *)0x0) || (piVar4 = (int *)FUN_00433ea0(), *piVar4 == 0)) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = in_ECX[0x1e];
        }
        iVar7 = (**(code **)(*piVar4 + 0x3c))();
        if (iVar7 <= iVar14) break;
        if ((in_ECX[0x1d] == (void *)0x0) || (piVar4 = (int *)FUN_00433ea0(), *piVar4 == 0)) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = in_ECX[0x1e];
        }
        piVar4 = (int *)(**(code **)(*piVar4 + 0x30))();
        pQVar8 = (QObject *)(**(code **)(*piVar4 + 0x30))();
        pQVar8 = QMetaObject::cast((QMetaObject *)&PTR_DAT_010aada0,pQVar8);
        if (pQVar8 == (QObject *)0x0) {
          ExceptionList = local_10;
          return;
        }
        iVar14 = iVar14 + 1;
      }
      pQVar9 = (QAbstractAnimation *)FUN_00595419();
      local_8 = 1;
      local_4c = pQVar9;
      if (pQVar9 == (QAbstractAnimation *)0x0) {
        pQVar9 = (QAbstractAnimation *)0x0;
      }
      else {
        QEasingCurve::QEasingCurve(local_54,2);
        local_8._0_1_ = 2;
        QEasingCurve::QEasingCurve(aQStack_8a + -10,local_54);
        FUN_004fb2e0(in_ECX,800,0);
        local_48 = finished_exref;
        local_8._0_1_ = 3;
        *(undefined ***)pQVar9 = CFadeOutEffect::vftable;
        puVar10 = (undefined4 *)FUN_0059547c();
        if (puVar10 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar10[3] = 0;
          *puVar10 = 1;
          puVar10[1] = FUN_00500070;
          puVar10[2] = pQVar9;
          puVar10[3] = in_ECX;
        }
        QObject::connectImpl
                  ((QObject *)&local_50,(void **)pQVar9,(QObject *)&local_48,in_ECX,
                   (QSlotObjectBase *)0x0,(ConnectionType)puVar10,(int *)0x1,(QMetaObject *)0x0);
        local_8._0_1_ = 4;
        if (local_50 != 0) {
          QMetaObject::Connection::isConnected_helper((Connection *)&local_50);
        }
        local_8 = CONCAT31(local_8._1_3_,3);
        QMetaObject::Connection::~Connection((Connection *)&local_50);
        QAbstractAnimation::start(pQVar9,1);
        QEasingCurve::~QEasingCurve(local_54);
      }
      local_8 = 0xffffffff;
      if (pQVar9 == (QAbstractAnimation *)0x0) {
        pEVar11 = (ExternalRefCountData *)0x0;
      }
      else {
        pEVar11 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar9);
      }
      local_48 = in_ECX[0x25];
      in_ECX[0x25] = pEVar11;
      in_ECX[0x26] = pQVar9;
      if (local_48 != (void *)0x0) {
        piVar4 = (int *)FUN_00433eb0();
        LOCK();
        iVar14 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar14 == 1) {
          free(local_48);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

