// rea decompile_all
// name: FUN_00501720
// address: 0x501720
// body: available
// range: 0x501720-0x50190b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00501720(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  QAbstractScrollArea *pQVar5;
  QWidget *pQVar6;
  QWidget *this;
  QRect *pQVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  QWidget *in_ECX;
  QPoint *pQVar11;
  undefined1 uVar12;
  undefined1 local_70 [16];
  QPoint local_60 [16];
  QPoint local_50 [8];
  QPoint local_48 [8];
  QObject local_40 [20];
  QWidget local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  QWidget local_1c [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b29dd;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_18 = param_1;
  if (*(int *)(in_ECX + 0x1c) != 0) {
    local_14 = uVar3;
    piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x1c) + 4,uVar3);
    if (((*piVar4 != 0) && (*(int *)(in_ECX + 0x20) != 0)) && (*(int *)(in_ECX + 0x4c) != 0)) {
      piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x4c) + 4,uVar3);
      if (((*piVar4 != 0) && (*(int *)(in_ECX + 0x50) != 0)) && (*(int *)(in_ECX + 0x24) != 0)) {
        piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x24) + 4,uVar3);
        if ((*piVar4 != 0) && (*(int *)(in_ECX + 0x28) != 0)) {
          cVar1 = FUN_004f7090();
          if (cVar1 == '\0') {
            pQVar5 = (QAbstractScrollArea *)FUN_004fd480(local_18);
            pQVar6 = QAbstractScrollArea::viewport(pQVar5);
            QWidget::mapTo(in_ECX,local_2c,(QPoint *)pQVar6);
            pQVar6 = local_2c;
            pQVar11 = local_60;
            this = (QWidget *)FUN_004fd480(pQVar11,pQVar6,0);
            uVar12 = SUB41(pQVar6,0);
            pQVar7 = (QRect *)QWidget::contentsRect(this);
            bVar2 = QRect::contains(pQVar7,pQVar11,(bool)uVar12);
            if (bVar2) {
              pQVar11 = local_48;
              pQVar6 = (QWidget *)FUN_004fd450(pQVar11,local_18);
              puVar8 = (undefined4 *)QWidget::mapToGlobal(pQVar6,pQVar11);
              local_24 = *puVar8;
              local_20 = puVar8[1];
            }
            else {
              iVar9 = FUN_004fd450();
              (**(code **)(*(int *)(iVar9 + 0x18) + 4))();
              pQVar6 = (QWidget *)FUN_004fd450(local_70,local_48);
              pQVar7 = (QRect *)QWidget::rect(pQVar6);
              uVar10 = QRect::center(pQVar7);
              pQVar5 = (QAbstractScrollArea *)FUN_004fd480(uVar10);
              pQVar6 = QAbstractScrollArea::viewport(pQVar5);
              QWidget::mapTo(in_ECX,local_1c,(QPoint *)pQVar6);
              pQVar11 = local_50;
              pQVar5 = (QAbstractScrollArea *)FUN_004fd480(pQVar11,local_1c);
              pQVar6 = QAbstractScrollArea::viewport(pQVar5);
              puVar8 = (undefined4 *)QWidget::mapToGlobal(pQVar6,pQVar11);
              local_24 = *puVar8;
              local_20 = puVar8[1];
            }
            puVar8 = &local_24;
            uVar10 = FUN_0049b330(puVar8);
            FUN_004ac090(uVar10,puVar8);
            local_8 = 0;
            FUN_004aee50(in_ECX);
            QObject::~QObject(local_40);
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

