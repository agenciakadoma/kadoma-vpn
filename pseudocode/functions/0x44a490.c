// rea decompile_all
// name: FUN_0044a490
// address: 0x44a490
// body: available
// range: 0x44a490-0x44a5a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044a490(void)

{
  bool bVar1;
  char cVar2;
  QObject *this;
  QStandardItem *pQVar3;
  int iVar4;
  int *in_ECX;
  QPersistentModelIndex aQStack_5a [14];
  QModelIndex local_44 [20];
  QModelIndex local_30 [16];
  QModelIndex local_20 [16];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  iVar4 = *in_ECX;
  QModelIndex::QModelIndex(local_44);
  (**(code **)(iVar4 + 0x2c))();
  bVar1 = QModelIndex::isValid(local_20);
  if (bVar1) {
    (**(code **)(*in_ECX + 0xb8))(local_30);
    bVar1 = QModelIndex::isValid(local_30);
    if (bVar1) {
      this = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,(QObject *)in_ECX[2]);
      if (this != (QObject *)0x0) {
        pQVar3 = QStandardItemModel::itemFromIndex((QStandardItemModel *)this,local_30);
        if (pQVar3 != (QStandardItem *)0x0) {
          iVar4 = __RTDynamicCast(pQVar3,0,&QStandardItem::RTTI_Type_Descriptor,
                                  &CChatListModelItem::RTTI_Type_Descriptor);
          if (iVar4 != 0) {
            cVar2 = FUN_0043ced0();
            if (cVar2 != '\0') {
              cVar2 = FUN_0043d010();
              if (cVar2 == '\0') {
                QPersistentModelIndex::QPersistentModelIndex(aQStack_5a + -6,local_20);
                FUN_0043c690(&local_10);
                if (local_10 != 0 || local_c != 0) {
                  FUN_0043d650();
                  FUN_004dfb70(local_10);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

