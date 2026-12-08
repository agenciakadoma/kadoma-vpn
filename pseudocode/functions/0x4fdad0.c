// rea decompile_all
// name: FUN_004fdad0
// address: 0x4fdad0
// body: available
// range: 0x4fdad0-0x4fdd82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004fdad0(int param_1,undefined4 param_2)

{
  wchar_t wVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  QString *this;
  wchar_t *pwVar5;
  undefined4 *puVar6;
  int iVar7;
  QObject *pQVar8;
  QObject *in_ECX;
  wchar_t *pwVar9;
  QBoxLayout *pQVar10;
  QObject *pQVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 local_74 [24];
  QString local_5c [4];
  QObject *local_58;
  int local_54;
  QObject *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [16];
  wchar_t *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b2248;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_54 = param_1;
  local_50 = (QObject *)0x0;
  if (param_1 != 0) {
    if (((*(int *)(in_ECX + 0x74) != 0) &&
        (local_58 = in_ECX, piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x74) + 4,local_14),
        *piVar4 != 0)) && (*(int *)(in_ECX + 0x78) != 0)) {
      if (((byte)DAT_0112dc40 & 1) == 0) {
        pQVar8 = local_50;
        pQVar11 = in_ECX;
      }
      else {
        this = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(local_5c);
        puVar13 = local_74;
        local_8 = 0;
        local_50 = (QObject *)0x1;
        pwVar5 = (wchar_t *)QString::toStdWString(this);
        local_8 = 1;
        local_50 = (QObject *)0x3;
        if (7 < *(uint *)(pwVar5 + 10)) {
          pwVar5 = *(wchar_t **)pwVar5;
        }
        puVar6 = (undefined4 *)FUN_00504500(puVar13);
        local_4c = *puVar6;
        local_48 = puVar6[1];
        if (pwVar5 == (wchar_t *)0x0) {
          local_2c = 10;
        }
        else {
          pwVar9 = pwVar5;
          do {
            wVar1 = *pwVar9;
            pwVar9 = pwVar9 + 1;
          } while (wVar1 != L'\0');
          local_2c = ((int)pwVar9 - (int)(pwVar5 + 1) >> 1) * 2 + 2;
        }
        local_30 = 0;
        local_34 = L"NULL";
        if (pwVar5 != (wchar_t *)0x0) {
          local_34 = pwVar5;
        }
        local_28 = 0;
        local_24 = &local_4c;
        local_20 = 0;
        local_1c = 8;
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e9cb8,0,3,local_44);
        pQVar8 = (QObject *)3;
        pQVar11 = local_58;
      }
      if (((uint)pQVar8 & 2) != 0) {
        local_50 = (QObject *)((uint)pQVar8 & 0xfffffffd);
        FUN_0043bd90();
        pQVar8 = local_50;
      }
      local_8 = 0xffffffff;
      if (((uint)pQVar8 & 1) != 0) {
        QString::~QString(local_5c);
      }
      iVar12 = 0;
      local_50 = pQVar11 + 0x74;
      while( true ) {
        pQVar8 = local_50;
        iVar2 = *(int *)(in_ECX + 0x74);
        if ((iVar2 == 0) || (piVar4 = (int *)FUN_00433ea0(iVar2 + 4), *piVar4 == 0)) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = *(int **)(in_ECX + 0x78);
        }
        iVar7 = (**(code **)(*piVar4 + 0x3c))();
        iVar2 = *(int *)pQVar8;
        if (iVar7 <= iVar12) break;
        if ((iVar2 == 0) || (piVar4 = (int *)FUN_00433ea0(iVar2 + 4), *piVar4 == 0)) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = *(int **)(pQVar8 + 4);
        }
        piVar4 = (int *)(**(code **)(*piVar4 + 0x30))(iVar12);
        pQVar8 = (QObject *)(**(code **)(*piVar4 + 0x30))();
        pQVar8 = QMetaObject::cast((QMetaObject *)&PTR_DAT_010aada0,pQVar8);
        if (pQVar8 == (QObject *)0x0) {
          ExceptionList = local_10;
          return;
        }
        cVar3 = FUN_004f7090();
        if (cVar3 == '\0') {
          cVar3 = FUN_00504070(pQVar8);
          if (cVar3 != '\0') {
            iVar2 = *(int *)(in_ECX + 0x74);
            if ((iVar2 == 0) || (piVar4 = (int *)FUN_00433ea0(iVar2 + 4), *piVar4 == 0)) {
              pQVar10 = (QBoxLayout *)0x0;
            }
            else {
              pQVar10 = *(QBoxLayout **)(in_ECX + 0x78);
            }
            QBoxLayout::insertWidget(pQVar10,iVar12,local_54,0,0);
            FUN_004f6eb0(pQVar8,param_2);
            ExceptionList = local_10;
            return;
          }
          local_58 = pQVar8;
        }
        iVar12 = iVar12 + 1;
      }
      if ((iVar2 == 0) || (piVar4 = (int *)FUN_00433ea0(iVar2 + 4), *piVar4 == 0)) {
        pQVar10 = (QBoxLayout *)0x0;
      }
      else {
        pQVar10 = *(QBoxLayout **)(pQVar8 + 4);
      }
      QBoxLayout::addWidget(pQVar10,local_54,0,0);
      FUN_004f6a70(local_58,param_2);
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

