//
//  PanoPlayerDisplayer.h
//  SGPlayer iOS
//
//  Created by huang on 2018/1/19.
//  Copyright © 2018年 single. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import "FishEyeHeader.h"

@protocol DecoderManagerDelegate <NSObject>

@optional
- (void)DecoderState:(int)state;
- (void)DecoderCurrent:(NSTimeInterval)current;

- (void)snapImageCallback:(UIImage *)image;

@end

@interface DecoderManager : NSObject

/**
 * buffersize
 */
@property (nonatomic, assign, readonly) int buffersize;

/**
 * 最大超时时间
 */
@property (nonatomic, assign, readonly) int maxtimeout;

/**
 * 延迟设置
 */
@property (nonatomic, assign, readonly) int frameDelay;


/**
 *防止屏幕频繁刷新设置
 */
@property (nonatomic, assign, readonly) BOOL isNoDisplay;



@property (assign, nonatomic, readonly) BOOL isPlaying;
/**
 * 是否是硬解码   默认NO
 */
@property (nonatomic, assign, readonly) BOOL isHardDecode;
/**
 * 是否使用TCP协议   默认NO
 */
@property (nonatomic, assign) BOOL tcpProtocol;

/// 是否镜像显示   默认NO
@property (assign, nonatomic) BOOL mirrorDisplay;

/// 绑定设置IP，比如联咏192.168.1.254，不设置则不绑定
@property (copy, nonatomic) NSString *localIp;

/// 是否开启打印日志 默认 NO
@property (assign, nonatomic) BOOL isPrintLog;

/**
 获取预览流分辨率
 */
@property (assign, nonatomic) CGSize streamVideoSize;


@property (nonatomic, weak) id<DecoderManagerDelegate> delegate;

+ (instancetype)shareDecoder;

- (void)layoutSubviews;

/**
 *自定义Buffsize
 *Buffsize 默认为1024000
 */
- (void)setBuffersize:(int)buffersize;

/**
 *自定义最大超时
 *Maxtimeout 默认为5000000
 */
- (void)setMaxtimeout:(int)maxtimeout;

/**
 *自定义延迟时间
 *cusDelay 默认为100，设置0不需要延迟
 *如果画面卡顿可以微调延迟时间
 */
- (void)setFrameDelay:(int)cusDelay;

/**
 设置解码类型
 */
- (void)setHardDecode:(BOOL)hardDeocde;

/// 设置是否打开音频
/// @param buse 默认YES
- (void)setOriginalSound:(BOOL)buse;

/**
 防止屏幕频繁刷新
 @param isNoDisplay 默认是NO  YES 表示阻止屏幕频繁刷新
 */
- (void)setStreamNoDisplay:(BOOL)isNoDisplay;

/**
 播放普通预览流
 */
- (void)cameraPlay:(NSString *)path inView:(UIView *)view jieLiType:(int)jieLiType;
/**
 播放普通预览流
 */
- (void)cameraPlay:(NSString *)path inView:(UIView *)view;

/**
 播放本地视频
 
 @param path 文件路径
 @param type 视频类型  1 http服务器和cam  2 预览页面rtsp/http 3.本地视频文件
 */
- (BOOL)cameraPlay:(NSString *)path type:(int)type inView:(UIView *)view;

/**
 播放记录仪在线视频或监控流

 @param path 文件地址
 @param fType 文件类型  1 http服务器和cam  2 预览页面rtsp/http 3.本地视频文件
 @param cType camera类型
 @param fishEyeId cameraID
 @param view 播放视频的载体
 */
- (void)cameraPlay:(NSString *)path fileType:(int)fType cameraType:(int)cType fishEyeId:(int)fishEyeId inView:(UIView *)view;

/**
 设置视频播放的样式
 
 @param mode 样式
 */
- (void)setDisplayMode:(DisplayMode)mode;
- (void)resum;
- (void)pause;
- (void)stop;
- (void)tearDown;

/// 清除画面
- (void)clearFrame;
- (int)status;
- (NSTimeInterval)current;
- (int)duration;
- (void)seekToTime:(NSTimeInterval)time;

/// 截屏，预览打开时调用
- (void)snapImage;

/**
 检测沙盒中的Calibration
 */
- (void)checkCalibration:(NSString *)path;

/**
 初始化定点数据
 
 @param fileUrl 标定数据存放位置
 */
- (void)doInitFixed:(NSURL *)fileUrl;

/**
 保存ID到文件
 
 @param path 文件路径
 @param type 展开类型
 @param camId 摄像头ID
 */
- (void)saveIdToFile:(NSString *)path type:(int)type Id:(int)camId;

/**
 从文件中获取ID
 
 @param path 文件路径
 @return 获取ID
 */
- (NSArray *)getCamId:(NSString *)path;


/**
 根据地址移除
 @param path 文件路径
 */
- (void)removeCameId:(NSString *)path;

/**
 更新定点数据
 */
//- (void)updateFixed;

/**
 清空本地定点数据
 */
//- (void)clearFixed;

/**
 获取calibration文件编码，用来更新calibration文件
 
 @return 编码
 */
//- (int)getCalibrationId;

@end
