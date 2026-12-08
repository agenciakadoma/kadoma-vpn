// rea decompile_all
// name: FUN_0047e730
// address: 0x47e730
// body: available
// range: 0x47e730-0x47e8e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QModelIndex * FUN_0047e730(QModelIndex *param_1,QString *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  QVariant *pQVar7;
  QString *pQVar8;
  undefined4 *puVar9;
  int in_ECX;
  int *piVar10;
  undefined1 local_a4 [16];
  QModelIndex local_94 [16];
  QModelIndex local_84 [16];
  QModelIndex local_74 [16];
  QVariant local_64 [16];
  QVariant local_54 [16];
  QString local_44 [4];
  QString *local_40;
  uint local_3c;
  QModelIndex *local_38;
  uint local_34;
  int local_30;
  int *local_2c;
  char local_25;
  QModelIndex local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1728;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_40 = param_2;
  local_38 = param_1;
  local_34 = 0;
  local_3c = 0;
  local_14 = uVar4;
  QModelIndex::QModelIndex(param_1);
  local_2c = (int *)(in_ECX + 0x14);
  local_30 = 0;
  iVar6 = *local_2c;
  uVar5 = QModelIndex::QModelIndex(local_74);
  iVar6 = (**(code **)(iVar6 + 0x38))(uVar5,uVar4);
  uVar4 = 0;
  if (0 < iVar6) {
    do {
      iVar6 = *local_2c;
      uVar5 = QModelIndex::QModelIndex(local_84);
      (**(code **)(iVar6 + 0x2c))(local_24,local_30,0,uVar5);
      bVar3 = QModelIndex::isValid(local_24);
      if (bVar3) {
        pQVar7 = (QVariant *)QModelIndex::data(local_24,(int)local_54);
        local_3c = uVar4 | 1;
        local_8 = 0;
        local_34 = local_3c;
        bVar3 = QVariant::isValid(pQVar7);
        local_25 = '\x01';
        if (!bVar3) goto LAB_0047e7fa;
      }
      else {
LAB_0047e7fa:
        local_25 = '\0';
      }
      local_8 = 0xffffffff;
      if ((local_34 & 1) != 0) {
        local_34 = local_34 & 0xfffffffe;
        QVariant::~QVariant(local_54);
      }
      if (local_25 == '\0') {
        piVar10 = local_2c;
      }
      else {
        pQVar7 = (QVariant *)QModelIndex::data(local_24,(int)local_64);
        local_8 = 1;
        pQVar8 = (QString *)QVariant::toString(pQVar7);
        local_25 = operator==(pQVar8,local_40);
        QString::~QString(local_44);
        local_8 = 0xffffffff;
        QVariant::~QVariant(local_64);
        piVar10 = local_2c;
        if (local_25 != '\0') {
          iVar6 = *local_2c;
          uVar5 = QModelIndex::QModelIndex(local_94);
          puVar9 = (undefined4 *)(**(code **)(iVar6 + 0x2c))(local_a4,local_30,0,uVar5);
          uVar5 = puVar9[1];
          uVar1 = puVar9[2];
          uVar2 = puVar9[3];
          *(undefined4 *)local_38 = *puVar9;
          *(undefined4 *)(local_38 + 4) = uVar5;
          *(undefined4 *)(local_38 + 8) = uVar1;
          *(undefined4 *)(local_38 + 0xc) = uVar2;
        }
      }
      local_30 = local_30 + 1;
      iVar6 = *piVar10;
      uVar5 = QModelIndex::QModelIndex(local_74);
      iVar6 = (**(code **)(iVar6 + 0x38))(uVar5);
      uVar4 = local_34;
    } while (local_30 < iVar6);
  }
  ExceptionList = local_10;
  return local_38;
}

