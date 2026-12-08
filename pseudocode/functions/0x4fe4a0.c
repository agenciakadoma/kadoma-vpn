// rea decompile_all
// name: FUN_004fe4a0
// address: 0x4fe4a0
// body: available
// range: 0x4fe4a0-0x4fe6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004fe4a0(void)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  QVariant *pQVar4;
  int iVar5;
  QStyle *pQVar6;
  int in_ECX;
  QObject *pQVar7;
  undefined *puVar8;
  char *pcVar9;
  QVariant local_54 [16];
  QVariant local_44 [16];
  QVariant local_34 [16];
  QVariant local_24 [19];
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b2329;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 0x54) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x54) + 4,
                                   DAT_011299cc ^ (uint)(local_24 + 0x20)), *piVar3 == 0)) {
    pQVar7 = (QObject *)0x0;
  }
  else {
    pQVar7 = *(QObject **)(in_ECX + 0x58);
  }
  pcVar9 = "disabled";
  pQVar4 = (QVariant *)QObject::property(pQVar7,(char *)local_44);
  local_8 = 0;
  local_11 = QVariant::toBool(pQVar4);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_44);
  piVar3 = (int *)(in_ECX + 0x48);
  iVar5 = 0;
  LOCK();
  if (*piVar3 == 0) {
    *piVar3 = 0;
  }
  else {
    iVar5 = *piVar3;
  }
  UNLOCK();
  if (iVar5 != 0) {
    LOCK();
    if (*piVar3 == 0) {
      *piVar3 = 0;
    }
    UNLOCK();
    cVar1 = FUN_005840f0(pcVar9);
    if ((bool)local_11 != (cVar1 == '\0')) {
      LOCK();
      if (*piVar3 == 0) {
        *piVar3 = 0;
      }
      UNLOCK();
      cVar1 = FUN_005840f0(pcVar9);
      QVariant::QVariant(local_24,cVar1 == '\0');
      local_8 = 1;
      if (((*(int *)(in_ECX + 0x54) != 0) &&
          (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x54) + 4), *piVar3 != 0)) &&
         (pQVar7 = *(QObject **)(in_ECX + 0x58), pQVar7 != (QObject *)0x0)) {
        QObject::setProperty(pQVar7,"disabled",local_24);
        pQVar6 = QWidget::style((QWidget *)pQVar7);
        (**(code **)(*(int *)pQVar6 + 0x3c))(pQVar7);
        pQVar6 = QWidget::style((QWidget *)pQVar7);
        (**(code **)(*(int *)pQVar6 + 0x34))(pQVar7);
      }
      local_8 = 0xffffffff;
      QVariant::~QVariant(local_24);
    }
  }
  if ((*(int *)(in_ECX + 0x5c) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar3 == 0)) {
    pQVar7 = (QObject *)0x0;
  }
  else {
    pQVar7 = *(QObject **)(in_ECX + 0x60);
  }
  puVar8 = &DAT_005ea118;
  pQVar4 = (QVariant *)QObject::property(pQVar7,(char *)local_54);
  local_8 = 2;
  bVar2 = QVariant::toBool(pQVar4);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_54);
  cVar1 = FUN_004fe160(puVar8);
  if (bVar2 != (bool)cVar1) {
    bVar2 = (bool)FUN_004fe160(puVar8);
    QVariant::QVariant(local_34,bVar2);
    local_8 = 3;
    if (((*(int *)(in_ECX + 0x5c) != 0) &&
        (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar3 != 0)) &&
       (pQVar7 = *(QObject **)(in_ECX + 0x60), pQVar7 != (QObject *)0x0)) {
      QObject::setProperty(pQVar7,"show",local_34);
      pQVar6 = QWidget::style((QWidget *)pQVar7);
      (**(code **)(*(int *)pQVar6 + 0x3c))(pQVar7);
      pQVar6 = QWidget::style((QWidget *)pQVar7);
      (**(code **)(*(int *)pQVar6 + 0x34))(pQVar7);
    }
    QVariant::~QVariant(local_34);
  }
  ExceptionList = local_10;
  return;
}

