// rea decompile_all
// name: FUN_00457230
// address: 0x457230
// body: available
// range: 0x457230-0x457438 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00457230(QModelIndex param_1)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int in_ECX;
  QModelIndex QStack00000014;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [4];
  undefined4 local_30;
  BitMask<unsigned___int64,8,3> local_2c [8];
  int local_24;
  int local_20;
  QDateTime local_1c [4];
  QDateTime local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059bc77;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  bVar1 = QModelIndex::isValid(&QStack00000014);
  if (bVar1) {
    FUN_00457440(&param_1,&QStack00000014);
    FUN_004570c0(&param_1,&QStack00000014);
    iVar5 = QModelIndex::row(&QStack00000014);
    iVar5 = FUN_004551b0(iVar5);
    if (iVar5 != 0) {
      if (*(int *)(in_ECX + 8) != 0) {
        FUN_00433ea0(*(int *)(in_ECX + 8) + 4);
      }
      puVar6 = (undefined4 *)FUN_0043ec60(local_34);
      uVar2 = FUN_0044fe90(*puVar6,puVar6[1]);
      FUN_00441c70(uVar2);
      bVar1 = QModelIndex::isValid(&param_1);
      if (bVar1) {
        FUN_0043e140(local_2c,&param_1);
        FUN_0043ee90(local_1c,&param_1);
        local_8 = 0;
        FUN_0043ee90(local_18,&QStack00000014);
        puVar10 = local_3c;
        local_8 = CONCAT31(local_8._1_3_,1);
        piVar7 = (int *)QDateTime::date(local_1c);
        puVar9 = local_44;
        piVar8 = (int *)QDateTime::date(local_18);
        if ((*piVar8 != *piVar7) || (piVar8[1] != piVar7[1])) {
          FUN_00441690(1);
          FUN_00441700(1);
          QDateTime::~QDateTime(local_18);
          QDateTime::~QDateTime(local_1c);
          ExceptionList = local_10;
          return;
        }
        FUN_00441700(0);
        cVar3 = FUN_00440690(puVar9,puVar10);
        if ((((cVar3 != '\0') || (cVar3 = FUN_004407a0(), cVar3 != '\0')) ||
            (cVar3 = FUN_00440730(&param_1), cVar3 != '\0')) ||
           ((FUN_0043e140(&local_24,&QStack00000014), local_24 != 0 || local_20 != 0 &&
            (bVar1 = phmap::container_internal::operator!=
                               (local_2c,(BitMask<unsigned___int64,8,3> *)&local_24), bVar1)))) {
          cVar3 = '\x01';
        }
        else {
          cVar3 = '\0';
        }
        local_30 = CONCAT31(local_30._1_3_,cVar3);
        QDateTime::~QDateTime(local_18);
        local_8 = 0xffffffff;
        QDateTime::~QDateTime(local_1c);
      }
      else {
        cVar3 = '\x01';
        local_30 = CONCAT31(local_30._1_3_,1);
      }
      cVar4 = FUN_00440370(&QStack00000014);
      if (cVar4 != cVar3) {
        FUN_00441690(local_30);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

