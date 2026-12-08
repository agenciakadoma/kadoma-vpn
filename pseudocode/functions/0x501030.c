// rea decompile_all
// name: FUN_00501030
// address: 0x501030
// body: available
// range: 0x501030-0x50123f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00501030(void)

{
  QObject *pQVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  QObject *pQVar8;
  undefined4 uVar9;
  QString *pQVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  QObject *in_ECX;
  int *piVar13;
  undefined1 *puVar14;
  undefined1 local_3c [24];
  QObject *local_24;
  undefined4 local_20;
  QString local_1c [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b28b1;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  pQVar1 = in_ECX + 0x48;
  local_20 = 0;
  iVar7 = 0;
  LOCK();
  if (*(int *)pQVar1 == 0) {
    *(int *)pQVar1 = 0;
  }
  else {
    iVar7 = *(int *)pQVar1;
  }
  UNLOCK();
  if (iVar7 != 0) {
    LOCK();
    if (*(int *)pQVar1 == 0) {
      *(int *)pQVar1 = 0;
    }
    UNLOCK();
    cVar6 = FUN_0056eeb0(local_14);
    if (cVar6 != '\0') {
      pQVar8 = QObject::sender(in_ECX);
      local_24 = QMetaObject::cast((QMetaObject *)&PTR_DAT_010bac88,pQVar8);
      if (local_24 != (QObject *)0x0) {
        local_18 = 0;
        local_8 = 0;
        LOCK();
        if (*(int *)pQVar1 == 0) {
          *(int *)pQVar1 = 0;
        }
        UNLOCK();
        piVar13 = &local_18;
        uVar9 = FUN_0056bfe0(piVar13);
        cVar6 = FUN_00583c30(uVar9,piVar13);
        if (cVar6 == '\0') {
          if (((byte)DAT_0112dc40 & 1) != 0) {
            pQVar10 = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(local_1c);
            puVar14 = local_3c;
            local_8 = CONCAT31(local_8._1_3_,1);
            local_20 = 1;
            puVar11 = (undefined4 *)QString::toStdWString(pQVar10);
            bVar3 = true;
            bVar2 = true;
            if (7 < (uint)puVar11[5]) {
              puVar11 = (undefined4 *)*puVar11;
            }
            puVar12 = (undefined4 *)FUN_0056bfe0(puVar14);
            FUN_00501c80(&DAT_01112030,&DAT_005e9da8,puVar11,*puVar12,puVar12[1]);
          }
          if (bVar2) {
            FUN_0043bd90();
          }
          if (bVar3) {
            QString::~QString(local_1c);
          }
        }
        else {
          if (((byte)DAT_0112dc40 & 1) != 0) {
            pQVar10 = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(local_1c);
            puVar14 = local_3c;
            local_8 = CONCAT31(local_8._1_3_,2);
            local_20 = 4;
            puVar11 = (undefined4 *)QString::toStdWString(pQVar10);
            bVar5 = true;
            bVar4 = true;
            if (7 < (uint)puVar11[5]) {
              puVar11 = (undefined4 *)*puVar11;
            }
            puVar12 = (undefined4 *)FUN_0056bfe0(puVar14);
            FUN_00501c80(&DAT_01112030,&DAT_005e9db8,puVar11,*puVar12,puVar12[1]);
          }
          if (bVar4) {
            FUN_0043bd90();
          }
          local_8 = 0;
          if (bVar5) {
            QString::~QString(local_1c);
          }
          LOCK();
          if (local_18 == 0) {
            local_18 = 0;
          }
          UNLOCK();
          if (local_18 == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = local_18 + -8;
          }
          FUN_004fe8e0(iVar7);
        }
        FUN_00477a00();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

