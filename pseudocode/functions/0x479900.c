// rea decompile_all
// name: FUN_00479900
// address: 0x479900
// body: available
// range: 0x479900-0x479ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00479900(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  QAbstractItemModel *pQVar5;
  QObject *this;
  QStandardItem *pQVar6;
  int iVar7;
  QVariant *pQVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  QAbstractProxyModel *in_ECX;
  QVariant *pQVar12;
  QModelIndex local_68 [16];
  QVariant local_58 [16];
  int local_48;
  QVariant *pQStack_44;
  QModelIndex local_40 [16];
  QModelIndex local_30 [16];
  undefined8 local_20;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a0a4e;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  iVar7 = *(int *)in_ECX;
  local_14 = uVar3;
  uVar4 = QModelIndex::QModelIndex(local_68);
  (**(code **)(iVar7 + 0x2c))(local_40,param_1,0,uVar4,uVar3);
  bVar1 = QModelIndex::isValid(local_40);
  if (bVar1) {
    (**(code **)(*(int *)in_ECX + 0xb8))(local_30,local_40);
    bVar1 = QModelIndex::isValid(local_30);
    if (bVar1) {
      pQVar5 = QAbstractProxyModel::sourceModel(in_ECX);
      this = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,(QObject *)pQVar5);
      if (this != (QObject *)0x0) {
        pQVar6 = QStandardItemModel::itemFromIndex((QStandardItemModel *)this,local_30);
        if (pQVar6 != (QStandardItem *)0x0) {
          iVar7 = __RTDynamicCast(pQVar6,0,&QStandardItem::RTTI_Type_Descriptor,
                                  &CUserListModelItem::RTTI_Type_Descriptor,0);
          if (iVar7 != 0) {
            cVar2 = FUN_00479170();
            if (cVar2 == '\0') {
              uVar4 = 0x105;
              pQVar8 = (QVariant *)QModelIndex::data(local_30,(int)local_58);
              local_8 = 0;
              pQStack_44 = pQVar8;
              piVar9 = (int *)FUN_00433ea0(&DAT_0112dc48,uVar4);
              iVar7 = *piVar9;
              if (iVar7 == 0) {
                iVar7 = FUN_0043aec0("rol::CRid",0xffffffff,1);
                local_18 = iVar7;
                puVar10 = (undefined4 *)FUN_0043aea0(&DAT_0112dc48);
                uVar4 = FUN_0043aeb0(&local_18);
                *puVar10 = uVar4;
                pQVar8 = pQStack_44;
              }
              iVar11 = QVariant::userType(pQVar8);
              if (iVar7 == iVar11) {
                piVar9 = QVariant::constData(pQVar8);
                iVar11 = *piVar9;
                pQVar12 = (QVariant *)piVar9[1];
              }
              else {
                local_20 = 0;
                bVar1 = QVariant::convert(pQVar8,iVar7,&local_20);
                if (bVar1) {
                  iVar11 = (int)local_20;
                  pQVar12 = (QVariant *)local_20._4_4_;
                }
                else {
                  local_48 = 0;
                  iVar7 = local_48;
                  pQStack_44 = (QVariant *)0x0;
                  pQVar8 = pQStack_44;
                  pQStack_44 = (QVariant *)0x0;
                  local_48 = 0;
                  iVar11 = local_48;
                  pQVar12 = pQStack_44;
                  local_48 = iVar7;
                  pQStack_44 = pQVar8;
                }
              }
              local_8 = 0xffffffff;
              QVariant::~QVariant(local_58);
              if (iVar11 != 0 || pQVar12 != (QVariant *)0x0) {
                FUN_004793f0(1);
                FUN_004dfb70(iVar11,pQVar12);
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

